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

// Function: FUN_00654c08
// Address: 0x654c08 - 0x654d88
void FUN_00654c08_0x654c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00654c08_0x654c08");
#endif

    switch (ctx->pc) {
        case 0x654c34u: goto label_654c34;
        case 0x654c78u: goto label_654c78;
        case 0x654c90u: goto label_654c90;
        case 0x654c9cu: goto label_654c9c;
        case 0x654cb8u: goto label_654cb8;
        case 0x654cecu: goto label_654cec;
        case 0x654d50u: goto label_654d50;
        case 0x654d6cu: goto label_654d6c;
        default: break;
    }

    ctx->pc = 0x654c08u;

    // 0x654c08: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x654c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x654c0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x654c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654c10: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x654c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x654c14: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x654c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x654c18: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x654c18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654c1c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x654c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x654c20: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x654c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x654c24: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x654c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x654c28: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x654c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x654c2c: 0xc194ca4  jal         func_653290
    ctx->pc = 0x654C2Cu;
    SET_GPR_U32(ctx, 31, 0x654C34u);
    ctx->pc = 0x654C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654C2Cu;
    // 0x654c30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x654C2Cu, 0x654C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654C34u;
label_654c34:
    // 0x654c34: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x654C34u;
    {
        const bool branch_taken_0x654c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654C34u;
        // 0x654c38: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654c34) {
            ctx->pc = 0x654D6Cu;
            goto label_654d6c;
        }
    }
    ctx->pc = 0x654C3Cu;
    // 0x654c3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x654c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x654c40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x654c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x654c44: 0x24a59fc0  addiu       $a1, $a1, -0x6040
    ctx->pc = 0x654c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
    // 0x654c48: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x654c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x654c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654c50: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x654c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x654c54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x654c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654c58: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x654c58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x654c5c: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x654c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x654c60: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x654c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x654c64: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x654c64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x654c68: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x654c68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x654c6c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x654c6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654c70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654C70u;
    SET_GPR_U32(ctx, 31, 0x654C78u);
    ctx->pc = 0x654C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654C70u;
    // 0x654c74: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654C70u, 0x654C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654C78u;
label_654c78:
    // 0x654c78: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x654C78u;
    {
        const bool branch_taken_0x654c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654C78u;
        // 0x654c7c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654c78) {
            ctx->pc = 0x654D5Cu;
            goto label_654d5c;
        }
    }
    ctx->pc = 0x654C80u;
    // 0x654c80: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x654c80u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    // 0x654c84: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x654c84u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x654c88: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x654c88u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x654c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_654c90:
    // 0x654c90: 0x26654d78  addiu       $a1, $s3, 0x4D78
    ctx->pc = 0x654c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 19832));
    // 0x654c94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654C94u;
    SET_GPR_U32(ctx, 31, 0x654C9Cu);
    ctx->pc = 0x654C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654C94u;
    // 0x654c98: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654C94u, 0x654C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654C9Cu;
label_654c9c:
    // 0x654c9c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x654C9Cu;
    {
        const bool branch_taken_0x654c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654C9Cu;
        // 0x654ca0: 0x8fa70040  lw          $a3, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654c9c) {
            ctx->pc = 0x654D58u;
            goto label_654d58;
        }
    }
    ctx->pc = 0x654CA4u;
    // 0x654ca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654ca8: 0x2645a040  addiu       $a1, $s2, -0x5FC0
    ctx->pc = 0x654ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942784));
    // 0x654cac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x654cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x654cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654CB0u;
    SET_GPR_U32(ctx, 31, 0x654CB8u);
    ctx->pc = 0x654CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654CB0u;
    // 0x654cb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654CB0u, 0x654CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654CB8u;
label_654cb8:
    // 0x654cb8: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x654cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x654cbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x654cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654cc0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x654CC0u;
    {
        const bool branch_taken_0x654cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x654CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654CC0u;
        // 0x654cc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654cc0) {
            ctx->pc = 0x654CD4u;
            goto label_654cd4;
        }
    }
    ctx->pc = 0x654CC8u;
    // 0x654cc8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x654cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x654ccc: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x654cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654cd0: 0x2380b  movn        $a3, $zero, $v0
    ctx->pc = 0x654cd0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_654cd4:
    // 0x654cd4: 0x93a60010  lbu         $a2, 0x10($sp)
    ctx->pc = 0x654cd4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x654cd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x654cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654cdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x654cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654ce0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x654ce0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x654ce4: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x654CE4u;
    SET_GPR_U32(ctx, 31, 0x654CECu);
    ctx->pc = 0x654CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654CE4u;
    // 0x654ce8: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x654CE4u, 0x654CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654CECu;
label_654cec:
    // 0x654cec: 0x1040ffe8  beqz        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x654CECu;
    {
        const bool branch_taken_0x654cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654CECu;
        // 0x654cf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654cec) {
            ctx->pc = 0x654C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654c90;
        }
    }
    ctx->pc = 0x654CF4u;
    // 0x654cf4: 0x26269ed0  addiu       $a2, $s1, -0x6130
    ctx->pc = 0x654cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942416));
    // 0x654cf8: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x654cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x654cfc: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x654cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x654d00: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x654d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x654d04: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x654d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x654d08: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x654d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x654d0c: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x654d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x654d10: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x654d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d14: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x654d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d18: 0xb3a4002f  sdl         $a0, 0x2F($sp)
    ctx->pc = 0x654d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d1c: 0xb7a40028  sdr         $a0, 0x28($sp)
    ctx->pc = 0x654d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d20: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x654d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d24: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x654d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d28: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x654d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x654d2c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x654d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x654d30: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x654d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x654d34: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x654d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x654d38: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x654d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x654d3c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x654d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x654d40: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x654d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x654d44: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x654d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x654d48: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x654D48u;
    SET_GPR_U32(ctx, 31, 0x654D50u);
    ctx->pc = 0x654D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654D48u;
    // 0x654d4c: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x654D48u, 0x654D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654D50u;
label_654d50:
    // 0x654d50: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x654D50u;
    {
        const bool branch_taken_0x654d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x654D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654D50u;
        // 0x654d54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654d50) {
            ctx->pc = 0x654C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654c90;
        }
    }
    ctx->pc = 0x654D58u;
label_654d58:
    // 0x654d58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x654d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_654d5c:
    // 0x654d5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x654D5Cu;
    {
        const bool branch_taken_0x654d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654D5Cu;
        // 0x654d60: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654d5c) {
            ctx->pc = 0x654D70u;
            goto label_654d70;
        }
    }
    ctx->pc = 0x654D64u;
    // 0x654d64: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x654D64u;
    SET_GPR_U32(ctx, 31, 0x654D6Cu);
    ctx->pc = 0x654D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654D64u;
    // 0x654d68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x654D64u, 0x654D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654D6Cu;
label_654d6c:
    // 0x654d6c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x654d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_654d70:
    // 0x654d70: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x654d70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x654d74: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x654d74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x654d78: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x654d78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x654d7c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x654d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x654d80: 0x3e00008  jr          $ra
    ctx->pc = 0x654D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654D80u;
        // 0x654d84: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654D88u;
}
