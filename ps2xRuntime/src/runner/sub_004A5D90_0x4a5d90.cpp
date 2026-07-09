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

// Function: sub_004A5D90
// Address: 0x4a5d90 - 0x4a5f80
void sub_004A5D90_0x4a5d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A5D90_0x4a5d90");
#endif

    switch (ctx->pc) {
        case 0x4a5dd0u: goto label_4a5dd0;
        case 0x4a5e14u: goto label_4a5e14;
        case 0x4a5e8cu: goto label_4a5e8c;
        case 0x4a5eb8u: goto label_4a5eb8;
        case 0x4a5efcu: goto label_4a5efc;
        case 0x4a5f0cu: goto label_4a5f0c;
        default: break;
    }

    ctx->pc = 0x4a5d90u;

    // 0x4a5d90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4a5d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4a5d94: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4a5d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4a5d98: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4a5d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4a5d9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a5d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5da0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4a5da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4a5da4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4a5da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5da8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4a5da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4a5dac: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4a5dacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5db0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4a5db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4a5db4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4a5db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4a5db8: 0x30f4ffff  andi        $s4, $a3, 0xFFFF
    ctx->pc = 0x4a5db8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x4a5dbc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4a5dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4a5dc0: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x4a5dc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5dc4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a5dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a5dc8: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A5DC8u;
    SET_GPR_U32(ctx, 31, 0x4A5DD0u);
    ctx->pc = 0x4A5DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5DC8u;
    // 0x4a5dcc: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A5DC8u, 0x4A5DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5DD0u;
label_4a5dd0:
    // 0x4a5dd0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a5dd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5dd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4a5dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a5dd8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4a5dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4a5ddc: 0x5462001c  bnel        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4A5DDCu;
    {
        const bool branch_taken_0x4a5ddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a5ddc) {
            ctx->pc = 0x4A5DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A5DDCu;
            // 0x4a5de0: 0x920201c0  lbu         $v0, 0x1C0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A5E50u;
            goto label_4a5e50;
        }
    }
    ctx->pc = 0x4A5DE4u;
    // 0x4a5de4: 0x8e0301ac  lw          $v1, 0x1AC($s0)
    ctx->pc = 0x4a5de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
    // 0x4a5de8: 0x50600019  beql        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A5DE8u;
    {
        const bool branch_taken_0x4a5de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a5de8) {
            ctx->pc = 0x4A5DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A5DE8u;
            // 0x4a5dec: 0x920201c0  lbu         $v0, 0x1C0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A5E50u;
            goto label_4a5e50;
        }
    }
    ctx->pc = 0x4A5DF0u;
    // 0x4a5df0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x4a5df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a5df4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4a5df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4a5df8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4a5df8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4a5dfc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4a5dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x4a5e00: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x4a5e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a5e04: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4a5e04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4a5e08: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x4a5e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a5e0c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4A5E0Cu;
    SET_GPR_U32(ctx, 31, 0x4A5E14u);
    ctx->pc = 0x4A5E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5E0Cu;
    // 0x4a5e10: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4A5E0Cu, 0x4A5E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5E14u;
label_4a5e14:
    // 0x4a5e14: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4A5E14u;
    {
        const bool branch_taken_0x4a5e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5E14u;
        // 0x4a5e18: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5e14) {
            ctx->pc = 0x4A5E8Cu;
            goto label_4a5e8c;
        }
    }
    ctx->pc = 0x4A5E1Cu;
    // 0x4a5e1c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4a5e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4a5e20: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4a5e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a5e24: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4a5e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4a5e28: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x4a5e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a5e2c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4a5e2cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4a5e30: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4a5e30u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4a5e34: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a5e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a5e38: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4a5e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4a5e3c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4a5e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4a5e40: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4a5e40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4a5e44: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4a5e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4a5e48: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4A5E48u;
    {
        const bool branch_taken_0x4a5e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5E48u;
        // 0x4a5e4c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5e48) {
            ctx->pc = 0x4A5E8Cu;
            goto label_4a5e8c;
        }
    }
    ctx->pc = 0x4A5E50u;
label_4a5e50:
    // 0x4a5e50: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A5E50u;
    {
        const bool branch_taken_0x4a5e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5E50u;
        // 0x4a5e54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5e50) {
            ctx->pc = 0x4A5E7Cu;
            goto label_4a5e7c;
        }
    }
    ctx->pc = 0x4A5E58u;
    // 0x4a5e58: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4a5e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a5e5c: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4a5e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a5e60: 0xc60201b8  lwc1        $f2, 0x1B8($s0)
    ctx->pc = 0x4a5e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4a5e64: 0x8e0201bc  lw          $v0, 0x1BC($s0)
    ctx->pc = 0x4a5e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x4a5e68: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4a5e68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4a5e6c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x4a5e6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4a5e70: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x4a5e70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x4a5e74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4A5E74u;
    {
        const bool branch_taken_0x4a5e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5E74u;
        // 0x4a5e78: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5e74) {
            ctx->pc = 0x4A5E8Cu;
            goto label_4a5e8c;
        }
    }
    ctx->pc = 0x4A5E7Cu;
label_4a5e7c:
    // 0x4a5e7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a5e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5e80: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4a5e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4a5e84: 0xc12915c  jal         func_4A4570
    ctx->pc = 0x4A5E84u;
    SET_GPR_U32(ctx, 31, 0x4A5E8Cu);
    ctx->pc = 0x4A5E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5E84u;
    // 0x4a5e88: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4570u, 0x4A5E84u, 0x4A5E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5E8Cu;
label_4a5e8c:
    // 0x4a5e8c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4a5e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a5e90: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4a5e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a5e94: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x4a5e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4a5e98: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4a5e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4a5e9c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4a5e9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4a5ea0: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x4a5ea0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4a5ea4: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x4A5EA4u;
    {
        const bool branch_taken_0x4a5ea4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5EA4u;
        // 0x4a5ea8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5ea4) {
            ctx->pc = 0x4A5F3Cu;
            goto label_4a5f3c;
        }
    }
    ctx->pc = 0x4A5EACu;
    // 0x4a5eac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a5eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5eb0: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A5EB0u;
    SET_GPR_U32(ctx, 31, 0x4A5EB8u);
    ctx->pc = 0x4A5EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5EB0u;
    // 0x4a5eb4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A5EB0u, 0x4A5EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5EB8u;
label_4a5eb8:
    // 0x4a5eb8: 0x8e0301c4  lw          $v1, 0x1C4($s0)
    ctx->pc = 0x4a5eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x4a5ebc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a5ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5ec0: 0x30620200  andi        $v0, $v1, 0x200
    ctx->pc = 0x4a5ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x4a5ec4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A5EC4u;
    {
        const bool branch_taken_0x4a5ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a5ec4) {
            ctx->pc = 0x4A5EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A5EC4u;
            // 0x4a5ec8: 0xc6210024  lwc1        $f1, 0x24($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A5ED8u;
            goto label_4a5ed8;
        }
    }
    ctx->pc = 0x4A5ECCu;
    // 0x4a5ecc: 0x34620004  ori         $v0, $v1, 0x4
    ctx->pc = 0x4a5eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x4a5ed0: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x4a5ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x4a5ed4: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x4a5ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4a5ed8:
    // 0x4a5ed8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4a5ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5edc: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x4a5edcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a5ee0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a5ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5ee4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4a5ee4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4a5ee8: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x4a5ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a5eec: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4a5eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4a5ef0: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x4a5ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a5ef4: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4A5EF4u;
    SET_GPR_U32(ctx, 31, 0x4A5EFCu);
    ctx->pc = 0x4A5EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5EF4u;
    // 0x4a5ef8: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4A5EF4u, 0x4A5EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5EFCu;
label_4a5efc:
    // 0x4a5efc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4a5efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5f00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a5f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5f04: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4A5F04u;
    SET_GPR_U32(ctx, 31, 0x4A5F0Cu);
    ctx->pc = 0x4A5F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5F04u;
    // 0x4a5f08: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4A5F04u, 0x4A5F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5F0Cu;
label_4a5f0c:
    // 0x4a5f0c: 0x3c014a22  lui         $at, 0x4A22
    ctx->pc = 0x4a5f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18978 << 16));
    // 0x4a5f10: 0x3421f983  ori         $at, $at, 0xF983
    ctx->pc = 0x4a5f10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63875);
    // 0x4a5f14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4a5f14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4a5f18: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4a5f18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4a5f1c: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x4a5f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a5f20: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4a5f20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4a5f24: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x4a5f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a5f28: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4a5f28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4a5f2c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a5f2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4a5f30: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4a5f30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4a5f34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4a5f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a5f38: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4a5f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_4a5f3c:
    // 0x4a5f3c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4a5f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a5f40: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4a5f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4a5f44: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x4a5f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a5f48: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4a5f48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4a5f4c: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x4a5f4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x4a5f50: 0xe6420004  swc1        $f2, 0x4($s2)
    ctx->pc = 0x4a5f50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4a5f54: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x4a5f54u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x4a5f58: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4a5f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a5f5c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4a5f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a5f60: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4a5f60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a5f64: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4a5f64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a5f68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4a5f68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a5f6c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4a5f6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a5f70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4a5f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a5f74: 0x3e00008  jr          $ra
    ctx->pc = 0x4A5F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A5F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5F74u;
        // 0x4a5f78: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A5F7Cu;
    // 0x4a5f7c: 0x0  nop
    ctx->pc = 0x4a5f7cu;
    // NOP
}
