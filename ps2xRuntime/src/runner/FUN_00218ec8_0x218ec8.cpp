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

// Function: FUN_00218ec8
// Address: 0x218ec8 - 0x219008
void FUN_00218ec8_0x218ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00218ec8_0x218ec8");
#endif

    switch (ctx->pc) {
        case 0x218f14u: goto label_218f14;
        case 0x218f2cu: goto label_218f2c;
        case 0x218f60u: goto label_218f60;
        case 0x218f7cu: goto label_218f7c;
        case 0x218fd8u: goto label_218fd8;
        default: break;
    }

    ctx->pc = 0x218ec8u;

    // 0x218ec8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x218ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x218ecc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x218eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x218ed0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x218ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x218ed4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x218ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ed8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x218ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x218edc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x218edcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ee0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x218ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x218ee4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x218ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ee8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x218ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x218eec: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x218eecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ef0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x218ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x218ef4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x218ef4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ef8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218efc: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218efcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218f00: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x218f00u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f04: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x218f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x218f08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218f0c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x218F0Cu;
    SET_GPR_U32(ctx, 31, 0x218F14u);
    ctx->pc = 0x218F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F0Cu;
    // 0x218f10: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x218F0Cu, 0x218F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F14u;
label_218f14:
    // 0x218f14: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218f14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f1c: 0x24a5cab0  addiu       $a1, $a1, -0x3550
    ctx->pc = 0x218f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953648));
    // 0x218f20: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x218f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x218f24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218F24u;
    SET_GPR_U32(ctx, 31, 0x218F2Cu);
    ctx->pc = 0x218F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F24u;
    // 0x218f28: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218F24u, 0x218F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F2Cu;
label_218f2c:
    // 0x218f2c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218F2Cu;
    {
        const bool branch_taken_0x218f2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F2Cu;
        // 0x218f30: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f2c) {
            ctx->pc = 0x218F44u;
            goto label_218f44;
        }
    }
    ctx->pc = 0x218F34u;
    // 0x218f34: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218f38: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218f3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218F3Cu;
    {
        const bool branch_taken_0x218f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F3Cu;
        // 0x218f40: 0x24a5e850  addiu       $a1, $a1, -0x17B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f3c) {
            ctx->pc = 0x218F50u;
            goto label_218f50;
        }
    }
    ctx->pc = 0x218F44u;
label_218f44:
    // 0x218f44: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218f44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218f48: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218f48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218f4c: 0x24a5e940  addiu       $a1, $a1, -0x16C0
    ctx->pc = 0x218f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961472));
label_218f50:
    // 0x218f50: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218f50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f54: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x218f54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218F58u;
    SET_GPR_U32(ctx, 31, 0x218F60u);
    ctx->pc = 0x218F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F58u;
    // 0x218f5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218F58u, 0x218F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F60u;
label_218f60:
    // 0x218f60: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218F60u;
    {
        const bool branch_taken_0x218f60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F60u;
        // 0x218f64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f60) {
            ctx->pc = 0x218F7Cu;
            goto label_218f7c;
        }
    }
    ctx->pc = 0x218F68u;
    // 0x218f68: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x218f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x218f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f70: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218f70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x218f74: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x218F74u;
    SET_GPR_U32(ctx, 31, 0x218F7Cu);
    ctx->pc = 0x218F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F74u;
    // 0x218f78: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x218F74u, 0x218F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F7Cu;
label_218f7c:
    // 0x218f7c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218F7Cu;
    {
        const bool branch_taken_0x218f7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F7Cu;
        // 0x218f80: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f7c) {
            ctx->pc = 0x218F9Cu;
            goto label_218f9c;
        }
    }
    ctx->pc = 0x218F84u;
    // 0x218f84: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218F84u;
    {
        const bool branch_taken_0x218f84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F84u;
        // 0x218f88: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f84) {
            ctx->pc = 0x218F9Cu;
            goto label_218f9c;
        }
    }
    ctx->pc = 0x218F8Cu;
    // 0x218f8c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218F8Cu;
    {
        const bool branch_taken_0x218f8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F8Cu;
        // 0x218f90: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f8c) {
            ctx->pc = 0x218F9Cu;
            goto label_218f9c;
        }
    }
    ctx->pc = 0x218F94u;
    // 0x218f94: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218F94u;
    {
        const bool branch_taken_0x218f94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F94u;
        // 0x218f98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f94) {
            ctx->pc = 0x218FA0u;
            goto label_218fa0;
        }
    }
    ctx->pc = 0x218F9Cu;
label_218f9c:
    // 0x218f9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218fa0:
    // 0x218fa0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x218FA0u;
    {
        const bool branch_taken_0x218fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218FA0u;
        // 0x218fa4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218fa0) {
            ctx->pc = 0x218FDCu;
            goto label_218fdc;
        }
    }
    ctx->pc = 0x218FA8u;
    // 0x218fa8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218fa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218fac: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218facu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218fb0: 0x2894824  and         $t1, $s4, $t1
    ctx->pc = 0x218fb0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x218fb4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x218fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218fb8: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218fbc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x218fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218fc0: 0x14403f  dsra32      $t0, $s4, 0
    ctx->pc = 0x218fc0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x218fc4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218fc4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218fc8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218fc8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218fcc: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x218fccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218fd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218FD0u;
    SET_GPR_U32(ctx, 31, 0x218FD8u);
    ctx->pc = 0x218FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218FD0u;
    // 0x218fd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218FD0u, 0x218FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FD8u;
label_218fd8:
    // 0x218fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218fdc:
    // 0x218fdc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218fdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218fe0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x218fe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x218fe4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x218fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x218fe8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x218fe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x218fec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x218fecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218ff0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x218ff0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218ff4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x218ff4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218ff8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x218ff8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218ffc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219000: 0x3e00008  jr          $ra
    ctx->pc = 0x219000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219000u;
        // 0x219004: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219008u;
}
