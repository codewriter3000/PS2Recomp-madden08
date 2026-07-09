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

// Function: FUN_00519ce8
// Address: 0x519ce8 - 0x519e28
void FUN_00519ce8_0x519ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00519ce8_0x519ce8");
#endif

    switch (ctx->pc) {
        case 0x519d40u: goto label_519d40;
        case 0x519d68u: goto label_519d68;
        case 0x519e04u: goto label_519e04;
        default: break;
    }

    ctx->pc = 0x519ce8u;

    // 0x519ce8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x519ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x519cec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x519cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x519cf0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x519cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x519cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x519cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519cf8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x519cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x519cfc: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x519cfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x519d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x519d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x519d04: 0x96030150  lhu         $v1, 0x150($s0)
    ctx->pc = 0x519d04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x519d08: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x519D08u;
    {
        const bool branch_taken_0x519d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x519D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519D08u;
        // 0x519d0c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519d08) {
            ctx->pc = 0x519D24u;
            goto label_519d24;
        }
    }
    ctx->pc = 0x519D10u;
    // 0x519d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x519d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519d14: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x519D14u;
    {
        const bool branch_taken_0x519d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x519D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519D14u;
        // 0x519d18: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519d14) {
            ctx->pc = 0x519DC8u;
            goto label_519dc8;
        }
    }
    ctx->pc = 0x519D1Cu;
    // 0x519d1c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x519D1Cu;
    {
        const bool branch_taken_0x519d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519D1Cu;
        // 0x519d20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519d1c) {
            ctx->pc = 0x519E14u;
            goto label_519e14;
        }
    }
    ctx->pc = 0x519D24u;
label_519d24:
    // 0x519d24: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x519d24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x519d28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x519d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x519d2c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x519d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x519d30: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x519D30u;
    {
        const bool branch_taken_0x519d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x519D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519D30u;
        // 0x519d34: 0xa6220006  sh          $v0, 0x6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519d30) {
            ctx->pc = 0x519D8Cu;
            goto label_519d8c;
        }
    }
    ctx->pc = 0x519D38u;
    // 0x519d38: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519D38u;
    SET_GPR_U32(ctx, 31, 0x519D40u);
    ctx->pc = 0x519D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519D38u;
    // 0x519d3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519D38u, 0x519D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519D40u;
label_519d40:
    // 0x519d40: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x519d40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x519d44: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519d44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519d48: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519d4c: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x519d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x519d50: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x519d50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519d54: 0x96270002  lhu         $a3, 0x2($s1)
    ctx->pc = 0x519d54u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x519d58: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519d5c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519d5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x519d60: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519D60u;
    SET_GPR_U32(ctx, 31, 0x519D68u);
    ctx->pc = 0x519D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519D60u;
    // 0x519d64: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519D60u, 0x519D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519D68u;
label_519d68:
    // 0x519d68: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x519d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x519d6c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x519d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x519d70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x519d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519d74: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x519d74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x519d78: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x519d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x519d7c: 0xa6040150  sh          $a0, 0x150($s0)
    ctx->pc = 0x519d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 4));
    // 0x519d80: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x519d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x519d84: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x519D84u;
    {
        const bool branch_taken_0x519d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519D84u;
        // 0x519d88: 0xae000208  sw          $zero, 0x208($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519d84) {
            ctx->pc = 0x519E0Cu;
            goto label_519e0c;
        }
    }
    ctx->pc = 0x519D8Cu;
label_519d8c:
    // 0x519d8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x519d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x519d90: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x519d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x519d94: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x519d94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x519d98: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x519d98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x519d9c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x519d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x519da0: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x519da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519da4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x519da4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x519da8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x519da8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519dac: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x519dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x519db0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x519db0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x519db4: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x519db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x519db8: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x519db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x519dbc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x519dbcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x519dc0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x519DC0u;
    {
        const bool branch_taken_0x519dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519DC0u;
        // 0x519dc4: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519dc0) {
            ctx->pc = 0x519E0Cu;
            goto label_519e0c;
        }
    }
    ctx->pc = 0x519DC8u;
label_519dc8:
    // 0x519dc8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x519dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x519dcc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x519dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x519dd0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x519DD0u;
    {
        const bool branch_taken_0x519dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519DD0u;
        // 0x519dd4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519dd0) {
            ctx->pc = 0x519E0Cu;
            goto label_519e0c;
        }
    }
    ctx->pc = 0x519DD8u;
    // 0x519dd8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519ddc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x519ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x519de0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x519de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519de4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x519de4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x519de8: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x519de8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x519dec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519df0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519df0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x519df4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519df8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x519df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x519dfc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519DFCu;
    SET_GPR_U32(ctx, 31, 0x519E04u);
    ctx->pc = 0x519E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519DFCu;
    // 0x519e00: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519DFCu, 0x519E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519E04u;
label_519e04:
    // 0x519e04: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x519e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x519e08: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x519e08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_519e0c:
    // 0x519e0c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x519e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519e10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x519e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_519e14:
    // 0x519e14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x519e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x519e18: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x519e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x519e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x519e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x519e20: 0x3e00008  jr          $ra
    ctx->pc = 0x519E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519E20u;
        // 0x519e24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519E28u;
}
