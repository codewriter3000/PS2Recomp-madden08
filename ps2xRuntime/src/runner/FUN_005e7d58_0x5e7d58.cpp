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

// Function: FUN_005e7d58
// Address: 0x5e7d58 - 0x5e8058
void FUN_005e7d58_0x5e7d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e7d58_0x5e7d58");
#endif

    switch (ctx->pc) {
        case 0x5e7d8cu: goto label_5e7d8c;
        case 0x5e7d9cu: goto label_5e7d9c;
        case 0x5e7db0u: goto label_5e7db0;
        case 0x5e7dc8u: goto label_5e7dc8;
        case 0x5e7de8u: goto label_5e7de8;
        case 0x5e7df0u: goto label_5e7df0;
        case 0x5e7dfcu: goto label_5e7dfc;
        case 0x5e7e14u: goto label_5e7e14;
        case 0x5e7e48u: goto label_5e7e48;
        case 0x5e7e78u: goto label_5e7e78;
        case 0x5e7eacu: goto label_5e7eac;
        case 0x5e7eb4u: goto label_5e7eb4;
        case 0x5e7eecu: goto label_5e7eec;
        case 0x5e7f14u: goto label_5e7f14;
        case 0x5e7f50u: goto label_5e7f50;
        case 0x5e7fc0u: goto label_5e7fc0;
        case 0x5e7ff4u: goto label_5e7ff4;
        case 0x5e7ffcu: goto label_5e7ffc;
        case 0x5e8028u: goto label_5e8028;
        default: break;
    }

    ctx->pc = 0x5e7d58u;

    // 0x5e7d58: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x5e7d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x5e7d5c: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x5e7d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x5e7d60: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x5e7d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x5e7d64: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x5e7d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x5e7d68: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x5e7d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x5e7d6c: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x5e7d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x5e7d70: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x5e7d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x5e7d74: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x5e7d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x5e7d78: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x5e7d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x5e7d7c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x5e7d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x5e7d80: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x5e7d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x5e7d84: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E7D84u;
    SET_GPR_U32(ctx, 31, 0x5E7D8Cu);
    ctx->pc = 0x5E7D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7D84u;
    // 0x5e7d88: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E7D84u, 0x5E7D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7D8Cu;
label_5e7d8c:
    // 0x5e7d8c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5E7D8Cu;
    {
        const bool branch_taken_0x5e7d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e7d8c) {
            ctx->pc = 0x5E7D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7D8Cu;
            // 0x5e7d90: 0x8ea40014  lw          $a0, 0x14($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E7DC0u;
            goto label_5e7dc0;
        }
    }
    ctx->pc = 0x5E7D94u;
    // 0x5e7d94: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E7D94u;
    SET_GPR_U32(ctx, 31, 0x5E7D9Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E7D94u, 0x5E7D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7D9Cu;
label_5e7d9c:
    // 0x5e7d9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e7d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e7da0: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E7DA0u;
    {
        const bool branch_taken_0x5e7da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5e7da0) {
            ctx->pc = 0x5E7DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7DA0u;
            // 0x5e7da4: 0x8ea40014  lw          $a0, 0x14($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E7DC0u;
            goto label_5e7dc0;
        }
    }
    ctx->pc = 0x5E7DA8u;
    // 0x5e7da8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E7DA8u;
    SET_GPR_U32(ctx, 31, 0x5E7DB0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E7DA8u, 0x5E7DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7DB0u;
label_5e7db0:
    // 0x5e7db0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5e7db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e7db4: 0x54430053  bnel        $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x5E7DB4u;
    {
        const bool branch_taken_0x5e7db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e7db4) {
            ctx->pc = 0x5E7DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7DB4u;
            // 0x5e7db8: 0x8ea20014  lw          $v0, 0x14($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E7F04u;
            goto label_5e7f04;
        }
    }
    ctx->pc = 0x5E7DBCu;
    // 0x5e7dbc: 0x8ea40014  lw          $a0, 0x14($s5)
    ctx->pc = 0x5e7dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_5e7dc0:
    // 0x5e7dc0: 0xc179d2e  jal         func_5E74B8
    ctx->pc = 0x5E7DC0u;
    SET_GPR_U32(ctx, 31, 0x5E7DC8u);
    ctx->pc = 0x5E7DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7DC0u;
    // 0x5e7dc4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E74B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E74B8u, 0x5E7DC0u, 0x5E7DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7DC8u;
label_5e7dc8:
    // 0x5e7dc8: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x5e7dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x5e7dcc: 0x10400096  beqz        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x5E7DCCu;
    {
        const bool branch_taken_0x5e7dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7DCCu;
        // 0x5e7dd0: 0x27b20078  addiu       $s2, $sp, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7dcc) {
            ctx->pc = 0x5E8028u;
            goto label_5e8028;
        }
    }
    ctx->pc = 0x5E7DD4u;
    // 0x5e7dd4: 0x27b4007c  addiu       $s4, $sp, 0x7C
    ctx->pc = 0x5e7dd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x5e7dd8: 0x27b30038  addiu       $s3, $sp, 0x38
    ctx->pc = 0x5e7dd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x5e7ddc: 0x27b6003c  addiu       $s6, $sp, 0x3C
    ctx->pc = 0x5e7ddcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x5e7de0: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x5e7de0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5e7de4: 0x0  nop
    ctx->pc = 0x5e7de4u;
    // NOP
label_5e7de8:
    // 0x5e7de8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E7DE8u;
    SET_GPR_U32(ctx, 31, 0x5E7DF0u);
    ctx->pc = 0x5E7DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7DE8u;
    // 0x5e7dec: 0x26370001  addiu       $s7, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E7DE8u, 0x5E7DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7DF0u;
label_5e7df0:
    // 0x5e7df0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e7df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7df4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E7DF4u;
    SET_GPR_U32(ctx, 31, 0x5E7DFCu);
    ctx->pc = 0x5E7DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7DF4u;
    // 0x5e7df8: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E7DF4u, 0x5E7DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7DFCu;
label_5e7dfc:
    // 0x5e7dfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e7dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7e00: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5e7e00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5e7e04: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e7e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e7e08: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x5e7e08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5e7e0c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5E7E0Cu;
    SET_GPR_U32(ctx, 31, 0x5E7E14u);
    ctx->pc = 0x5E7E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7E0Cu;
    // 0x5e7e10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5E7E0Cu, 0x5E7E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7E14u;
label_5e7e14:
    // 0x5e7e14: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5e7e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7e18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5e7e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7e1c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x5e7e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7e20: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5e7e20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5e7e24: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e7e24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e7e28: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5e7e28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5e7e2c: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x5e7e2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5e7e30: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x5e7e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7e34: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x5e7e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7e38: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5e7e38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5e7e3c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x5e7e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x5e7e40: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5E7E40u;
    SET_GPR_U32(ctx, 31, 0x5E7E48u);
    ctx->pc = 0x5E7E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7E40u;
    // 0x5e7e44: 0x8e0501c8  lw          $a1, 0x1C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5E7E40u, 0x5E7E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7E48u;
label_5e7e48:
    // 0x5e7e48: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x5e7e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7e4c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x5e7e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x5e7e50: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x5e7e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7e54: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x5e7e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x5e7e58: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5e7e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5e7e5c: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x5e7e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5e7e60: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5e7e60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5e7e64: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x5e7e64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x5e7e68: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x5e7e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7e6c: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x5e7e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7e70: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5e7e70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5e7e74: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x5e7e74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
label_5e7e78:
    // 0x5e7e78: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x5e7e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7e7c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x5e7e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x5e7e80: 0xe4410040  swc1        $f1, 0x40($v0)
    ctx->pc = 0x5e7e80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x5e7e84: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x5e7e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7e88: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x5e7e88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x5e7e8c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x5e7e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7e90: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x5e7e90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x5e7e94: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x5e7e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7e98: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x5e7e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5e7e9c: 0x4a1fff6  bgez        $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5E7E9Cu;
    {
        const bool branch_taken_0x5e7e9c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x5E7EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7E9Cu;
        // 0x5e7ea0: 0x2442fff8  addiu       $v0, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7e9c) {
            ctx->pc = 0x5E7E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7e78;
        }
    }
    ctx->pc = 0x5E7EA4u;
    // 0x5e7ea4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5E7EA4u;
    SET_GPR_U32(ctx, 31, 0x5E7EACu);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5E7EA4u, 0x5E7EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7EACu;
label_5e7eac:
    // 0x5e7eac: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E7EACu;
    SET_GPR_U32(ctx, 31, 0x5E7EB4u);
    ctx->pc = 0x5E7EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7EACu;
    // 0x5e7eb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E7EACu, 0x5E7EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7EB4u;
label_5e7eb4:
    // 0x5e7eb4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5e7eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e7eb8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5e7eb8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5e7ebc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5e7ebcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5e7ec0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e7ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7ec4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5e7ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7ec8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x5e7ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7ecc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e7eccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e7ed0: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x5e7ed0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7ed4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5e7ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5e7ed8: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5e7ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5e7edc: 0x2442f600  addiu       $v0, $v0, -0xA00
    ctx->pc = 0x5e7edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964736));
    // 0x5e7ee0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5e7ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5e7ee4: 0xc179d5e  jal         func_5E7578
    ctx->pc = 0x5E7EE4u;
    SET_GPR_U32(ctx, 31, 0x5E7EECu);
    ctx->pc = 0x5E7EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7EE4u;
    // 0x5e7ee8: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7578u, 0x5E7EE4u, 0x5E7EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7EECu;
label_5e7eec:
    // 0x5e7eec: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x5e7eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x5e7ef0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5e7ef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e7ef4: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x5E7EF4u;
    {
        const bool branch_taken_0x5e7ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7EF4u;
        // 0x5e7ef8: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7ef4) {
            ctx->pc = 0x5E7DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7de8;
        }
    }
    ctx->pc = 0x5E7EFCu;
    // 0x5e7efc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x5E7EFCu;
    {
        const bool branch_taken_0x5e7efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7EFCu;
        // 0x5e7f00: 0x7bb10100  lq          $s1, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7efc) {
            ctx->pc = 0x5E8030u;
            goto label_5e8030;
        }
    }
    ctx->pc = 0x5E7F04u;
label_5e7f04:
    // 0x5e7f04: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5e7f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5e7f08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e7f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e7f0c: 0xc179d2e  jal         func_5E74B8
    ctx->pc = 0x5E7F0Cu;
    SET_GPR_U32(ctx, 31, 0x5E7F14u);
    ctx->pc = 0x5E7F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7F0Cu;
    // 0x5e7f10: 0x628023  subu        $s0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E74B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E74B8u, 0x5E7F0Cu, 0x5E7F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7F14u;
label_5e7f14:
    // 0x5e7f14: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5e7f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5e7f18: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x5e7f18u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5e7f1c: 0xb0102a  slt         $v0, $a1, $s0
    ctx->pc = 0x5e7f1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5e7f20: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5E7F20u;
    {
        const bool branch_taken_0x5e7f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7F20u;
        // 0x5e7f24: 0x3c08008c  lui         $t0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7f20) {
            ctx->pc = 0x5E7FA4u;
            goto label_5e7fa4;
        }
    }
    ctx->pc = 0x5E7F28u;
    // 0x5e7f28: 0x2402fff4  addiu       $v0, $zero, -0xC
    ctx->pc = 0x5e7f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
    // 0x5e7f2c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e7f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e7f30: 0xc42372d8  lwc1        $f3, 0x72D8($at)
    ctx->pc = 0x5e7f30u;
    { uint32_t bits = FAST_READ32(0x9072D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5e7f34: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x5e7f34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5e7f38: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e7f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e7f3c: 0xc42272dc  lwc1        $f2, 0x72DC($at)
    ctx->pc = 0x5e7f3cu;
    { uint32_t bits = FAST_READ32(0x9072DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5e7f40: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x5e7f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x5e7f44: 0x27a70078  addiu       $a3, $sp, 0x78
    ctx->pc = 0x5e7f44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x5e7f48: 0x24460054  addiu       $a2, $v0, 0x54
    ctx->pc = 0x5e7f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x5e7f4c: 0x0  nop
    ctx->pc = 0x5e7f4cu;
    // NOP
label_5e7f50:
    // 0x5e7f50: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x5e7f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x5e7f54: 0xb01823  subu        $v1, $a1, $s0
    ctx->pc = 0x5e7f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5e7f58: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5e7f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5e7f5c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5e7f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7f60: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x5e7f60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x5e7f64: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x5e7f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7f68: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E7F68u;
    {
        const bool branch_taken_0x5e7f68 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x5E7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7F68u;
        // 0x5e7f6c: 0xe4810044  swc1        $f1, 0x44($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7f68) {
            ctx->pc = 0x5E7F84u;
            goto label_5e7f84;
        }
    }
    ctx->pc = 0x5E7F70u;
    // 0x5e7f70: 0xc440fff4  lwc1        $f0, -0xC($v0)
    ctx->pc = 0x5e7f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7f74: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x5e7f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x5e7f78: 0xc441fff8  lwc1        $f1, -0x8($v0)
    ctx->pc = 0x5e7f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7f7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5E7F7Cu;
    {
        const bool branch_taken_0x5e7f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7F7Cu;
        // 0x5e7f80: 0xe4810004  swc1        $f1, 0x4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7f7c) {
            ctx->pc = 0x5E7F8Cu;
            goto label_5e7f8c;
        }
    }
    ctx->pc = 0x5E7F84u;
label_5e7f84:
    // 0x5e7f84: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x5e7f84u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x5e7f88: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x5e7f88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_5e7f8c:
    // 0x5e7f8c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x5e7f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x5e7f90: 0x2484fff8  addiu       $a0, $a0, -0x8
    ctx->pc = 0x5e7f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x5e7f94: 0x24e7fff8  addiu       $a3, $a3, -0x8
    ctx->pc = 0x5e7f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
    // 0x5e7f98: 0xb0102a  slt         $v0, $a1, $s0
    ctx->pc = 0x5e7f98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5e7f9c: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5E7F9Cu;
    {
        const bool branch_taken_0x5e7f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7F9Cu;
        // 0x5e7fa0: 0x24c6fff4  addiu       $a2, $a2, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7f9c) {
            ctx->pc = 0x5E7F50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7f50;
        }
    }
    ctx->pc = 0x5E7FA4u;
label_5e7fa4:
    // 0x5e7fa4: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x5e7fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x5e7fa8: 0x4a00010  bltz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5E7FA8u;
    {
        const bool branch_taken_0x5e7fa8 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x5E7FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7FA8u;
        // 0x5e7fac: 0x1010c0  sll         $v0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7fa8) {
            ctx->pc = 0x5E7FECu;
            goto label_5e7fec;
        }
    }
    ctx->pc = 0x5E7FB0u;
    // 0x5e7fb0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x5e7fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x5e7fb4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x5e7fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x5e7fb8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x5e7fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x5e7fbc: 0x0  nop
    ctx->pc = 0x5e7fbcu;
    // NOP
label_5e7fc0:
    // 0x5e7fc0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x5e7fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7fc4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x5e7fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x5e7fc8: 0xe4610040  swc1        $f1, 0x40($v1)
    ctx->pc = 0x5e7fc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x5e7fcc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5e7fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7fd0: 0xe4600044  swc1        $f0, 0x44($v1)
    ctx->pc = 0x5e7fd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x5e7fd4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x5e7fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7fd8: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x5e7fd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x5e7fdc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5e7fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7fe0: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x5e7fe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x5e7fe4: 0x4a1fff6  bgez        $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5E7FE4u;
    {
        const bool branch_taken_0x5e7fe4 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x5E7FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7FE4u;
        // 0x5e7fe8: 0x2463fff8  addiu       $v1, $v1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7fe4) {
            ctx->pc = 0x5E7FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7fc0;
        }
    }
    ctx->pc = 0x5E7FECu;
label_5e7fec:
    // 0x5e7fec: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5E7FECu;
    SET_GPR_U32(ctx, 31, 0x5E7FF4u);
    ctx->pc = 0x5E7FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7FECu;
    // 0x5e7ff0: 0x2511f600  addiu       $s1, $t0, -0xA00 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5E7FECu, 0x5E7FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7FF4u;
label_5e7ff4:
    // 0x5e7ff4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E7FF4u;
    SET_GPR_U32(ctx, 31, 0x5E7FFCu);
    ctx->pc = 0x5E7FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7FF4u;
    // 0x5e7ff8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E7FF4u, 0x5E7FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7FFCu;
label_5e7ffc:
    // 0x5e7ffc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5e7ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e8000: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5e8000u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5e8004: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5e8004u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5e8008: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x5e8008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e800c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e800cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8010: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5e8010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8014: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e8014u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e8018: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5e8018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5e801c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x5e801cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x5e8020: 0xc179d5e  jal         func_5E7578
    ctx->pc = 0x5E8020u;
    SET_GPR_U32(ctx, 31, 0x5E8028u);
    ctx->pc = 0x5E8024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8020u;
    // 0x5e8024: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7578u, 0x5E8020u, 0x5E8028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8028u;
label_5e8028:
    // 0x5e8028: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x5e8028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x5e802c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x5e802cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_5e8030:
    // 0x5e8030: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x5e8030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5e8034: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x5e8034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5e8038: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x5e8038u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5e803c: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x5e803cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5e8040: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x5e8040u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5e8044: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x5e8044u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5e8048: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x5e8048u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e804c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x5e804cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e8050: 0x3e00008  jr          $ra
    ctx->pc = 0x5E8050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E8054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8050u;
        // 0x5e8054: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E8050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E8058u;
}
