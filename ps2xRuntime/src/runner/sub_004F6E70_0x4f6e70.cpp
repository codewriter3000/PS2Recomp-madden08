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

// Function: sub_004F6E70
// Address: 0x4f6e70 - 0x4f7190
void sub_004F6E70_0x4f6e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F6E70_0x4f6e70");
#endif

    switch (ctx->pc) {
        case 0x4f6ef8u: goto label_4f6ef8;
        case 0x4f6f20u: goto label_4f6f20;
        case 0x4f6fe8u: goto label_4f6fe8;
        case 0x4f700cu: goto label_4f700c;
        case 0x4f7050u: goto label_4f7050;
        case 0x4f7064u: goto label_4f7064;
        case 0x4f7078u: goto label_4f7078;
        case 0x4f7090u: goto label_4f7090;
        case 0x4f70dcu: goto label_4f70dc;
        case 0x4f70f0u: goto label_4f70f0;
        case 0x4f7140u: goto label_4f7140;
        default: break;
    }

    ctx->pc = 0x4f6e70u;

    // 0x4f6e70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4f6e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4f6e74: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4f6e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4f6e78: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4f6e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4f6e7c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4f6e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6e80: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4f6e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4f6e84: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4f6e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6e88: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4f6e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4f6e8c: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x4f6e8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4f6e90: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4f6e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4f6e94: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4f6e94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6e98: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4f6e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4f6e9c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4f6e9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6ea0: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x4f6ea0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x4f6ea4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4f6ea4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6ea8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4f6ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4f6eac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4f6eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4f6eb0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4f6eb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4f6eb4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4f6eb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4f6eb8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4f6eb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4f6ebc: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x4F6EBCu;
    {
        const bool branch_taken_0x4f6ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6EBCu;
        // 0x4f6ec0: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6ebc) {
            ctx->pc = 0x4F7148u;
            goto label_4f7148;
        }
    }
    ctx->pc = 0x4F6EC4u;
    // 0x4f6ec4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4f6ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4f6ec8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4f6ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4f6ecc: 0x244216a0  addiu       $v0, $v0, 0x16A0
    ctx->pc = 0x4f6eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5792));
    // 0x4f6ed0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f6ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f6ed4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4f6ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f6ed8: 0x800008  jr          $a0
    ctx->pc = 0x4F6ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4F6EE0u: goto label_4f6ee0;
            case 0x4F6F08u: goto label_4f6f08;
            case 0x4F6F28u: goto label_4f6f28;
            case 0x4F7148u: goto label_4f7148;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F6ED8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4F6EE0u;
label_4f6ee0:
    // 0x4f6ee0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4f6ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6ee4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f6ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6ee8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4f6ee8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4f6eec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f6eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6ef0: 0xc13c2f4  jal         func_4F0BD0
    ctx->pc = 0x4F6EF0u;
    SET_GPR_U32(ctx, 31, 0x4F6EF8u);
    ctx->pc = 0x4F6EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6EF0u;
    // 0x4f6ef4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0BD0u, 0x4F6EF0u, 0x4F6EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6EF8u;
label_4f6ef8:
    // 0x4f6ef8: 0x50400098  beql        $v0, $zero, . + 4 + (0x98 << 2)
    ctx->pc = 0x4F6EF8u;
    {
        const bool branch_taken_0x4f6ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f6ef8) {
            ctx->pc = 0x4F6EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6EF8u;
            // 0x4f6efc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F715Cu;
            goto label_4f715c;
        }
    }
    ctx->pc = 0x4F6F00u;
    // 0x4f6f00: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x4F6F00u;
    {
        const bool branch_taken_0x4f6f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6F00u;
        // 0x4f6f04: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6f00) {
            ctx->pc = 0x4F7160u;
            goto label_4f7160;
        }
    }
    ctx->pc = 0x4F6F08u;
label_4f6f08:
    // 0x4f6f08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4f6f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6f0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f6f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6f10: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4f6f10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4f6f14: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f6f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6f18: 0xc13c2f4  jal         func_4F0BD0
    ctx->pc = 0x4F6F18u;
    SET_GPR_U32(ctx, 31, 0x4F6F20u);
    ctx->pc = 0x4F6F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6F18u;
    // 0x4f6f1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0BD0u, 0x4F6F18u, 0x4F6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6F20u;
label_4f6f20:
    // 0x4f6f20: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x4F6F20u;
    {
        const bool branch_taken_0x4f6f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6F20u;
        // 0x4f6f24: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6f20) {
            ctx->pc = 0x4F7160u;
            goto label_4f7160;
        }
    }
    ctx->pc = 0x4F6F28u;
label_4f6f28:
    // 0x4f6f28: 0x6a42002f  ldl         $v0, 0x2F($s2)
    ctx->pc = 0x4f6f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f6f2c: 0x6e420028  ldr         $v0, 0x28($s2)
    ctx->pc = 0x4f6f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f6f30: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x4f6f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x4f6f34: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4f6f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f6f38: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4f6f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f6f3c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x4f6f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x4f6f40: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f6f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f6f44: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x4f6f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x4f6f48: 0x6a460007  ldl         $a2, 0x7($s2)
    ctx->pc = 0x4f6f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4f6f4c: 0x6e460000  ldr         $a2, 0x0($s2)
    ctx->pc = 0x4f6f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4f6f50: 0x8e470008  lw          $a3, 0x8($s2)
    ctx->pc = 0x4f6f50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4f6f54: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x4f6f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f6f58: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x4f6f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f6f5c: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x4f6f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x4f6f60: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4f6f60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4f6f64: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4F6F64u;
    {
        const bool branch_taken_0x4f6f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F6F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6F64u;
        // 0x4f6f68: 0xc654001c  lwc1        $f20, 0x1C($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6f64) {
            ctx->pc = 0x4F6FD8u;
            goto label_4f6fd8;
        }
    }
    ctx->pc = 0x4F6F6Cu;
    // 0x4f6f6c: 0x28620034  slti        $v0, $v1, 0x34
    ctx->pc = 0x4f6f6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)52) ? 1 : 0);
    // 0x4f6f70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F6F70u;
    {
        const bool branch_taken_0x4f6f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6F70u;
        // 0x4f6f74: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6f70) {
            ctx->pc = 0x4F6F88u;
            goto label_4f6f88;
        }
    }
    ctx->pc = 0x4F6F78u;
    // 0x4f6f78: 0x5062003c  beql        $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4F6F78u;
    {
        const bool branch_taken_0x4f6f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f6f78) {
            ctx->pc = 0x4F6F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6F78u;
            // 0x4f6f7c: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F706Cu;
            goto label_4f706c;
        }
    }
    ctx->pc = 0x4F6F80u;
    // 0x4f6f80: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x4F6F80u;
    {
        const bool branch_taken_0x4f6f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6F80u;
        // 0x4f6f84: 0x8e470020  lw          $a3, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6f80) {
            ctx->pc = 0x4F7120u;
            goto label_4f7120;
        }
    }
    ctx->pc = 0x4F6F88u;
label_4f6f88:
    // 0x4f6f88: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x4f6f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x4f6f8c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F6F8Cu;
    {
        const bool branch_taken_0x4f6f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F6F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6F8Cu;
        // 0x4f6f90: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6f8c) {
            ctx->pc = 0x4F6FA4u;
            goto label_4f6fa4;
        }
    }
    ctx->pc = 0x4F6F94u;
    // 0x4f6f94: 0x50620035  beql        $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4F6F94u;
    {
        const bool branch_taken_0x4f6f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f6f94) {
            ctx->pc = 0x4F6F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6F94u;
            // 0x4f6f98: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F706Cu;
            goto label_4f706c;
        }
    }
    ctx->pc = 0x4F6F9Cu;
    // 0x4f6f9c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x4F6F9Cu;
    {
        const bool branch_taken_0x4f6f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6F9Cu;
        // 0x4f6fa0: 0x8e470020  lw          $a3, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6f9c) {
            ctx->pc = 0x4F7120u;
            goto label_4f7120;
        }
    }
    ctx->pc = 0x4F6FA4u;
label_4f6fa4:
    // 0x4f6fa4: 0x90a50001  lbu         $a1, 0x1($a1)
    ctx->pc = 0x4f6fa4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4f6fa8: 0x24a2fffc  addiu       $v0, $a1, -0x4
    ctx->pc = 0x4f6fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x4f6fac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4f6facu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4f6fb0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F6FB0u;
    {
        const bool branch_taken_0x4f6fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F6FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6FB0u;
        // 0x4f6fb4: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6fb0) {
            ctx->pc = 0x4F6FC8u;
            goto label_4f6fc8;
        }
    }
    ctx->pc = 0x4F6FB8u;
    // 0x4f6fb8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f6fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f6fbc: 0x54a20058  bnel        $a1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x4F6FBCu;
    {
        const bool branch_taken_0x4f6fbc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f6fbc) {
            ctx->pc = 0x4F6FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6FBCu;
            // 0x4f6fc0: 0x8e470020  lw          $a3, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7120u;
            goto label_4f7120;
        }
    }
    ctx->pc = 0x4F6FC4u;
    // 0x4f6fc4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4f6fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f6fc8:
    // 0x4f6fc8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f6fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f6fcc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f6fccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f6fd0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4F6FD0u;
    {
        const bool branch_taken_0x4f6fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6FD0u;
        // 0x4f6fd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6fd0) {
            ctx->pc = 0x4F7038u;
            goto label_4f7038;
        }
    }
    ctx->pc = 0x4F6FD8u;
label_4f6fd8:
    // 0x4f6fd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f6fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6fdc: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x4f6fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4f6fe0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F6FE0u;
    SET_GPR_U32(ctx, 31, 0x4F6FE8u);
    ctx->pc = 0x4F6FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6FE0u;
    // 0x4f6fe4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F6FE0u, 0x4F6FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6FE8u;
label_4f6fe8:
    // 0x4f6fe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f6fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6fec: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4f6fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4f6ff0: 0x56020009  bnel        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F6FF0u;
    {
        const bool branch_taken_0x4f6ff0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f6ff0) {
            ctx->pc = 0x4F6FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6FF0u;
            // 0x4f6ff4: 0xc6c101b4  lwc1        $f1, 0x1B4($s6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7018u;
            goto label_4f7018;
        }
    }
    ctx->pc = 0x4F6FF8u;
    // 0x4f6ff8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f6ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f6ffc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f6ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7000: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x4f7000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4f7004: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F7004u;
    SET_GPR_U32(ctx, 31, 0x4F700Cu);
    ctx->pc = 0x4F7008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7004u;
    // 0x4f7008: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F7004u, 0x4F700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F700Cu;
label_4f700c:
    // 0x4f700c: 0x50500044  beql        $v0, $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x4F700Cu;
    {
        const bool branch_taken_0x4f700c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x4f700c) {
            ctx->pc = 0x4F7010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F700Cu;
            // 0x4f7010: 0x8e470020  lw          $a3, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7120u;
            goto label_4f7120;
        }
    }
    ctx->pc = 0x4F7014u;
    // 0x4f7014: 0xc6c101b4  lwc1        $f1, 0x1B4($s6)
    ctx->pc = 0x4f7014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4f7018:
    // 0x4f7018: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4f7018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f701c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4f701cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7020: 0x0  nop
    ctx->pc = 0x4f7020u;
    // NOP
    // 0x4f7024: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
    ctx->pc = 0x4F7024u;
    {
        const bool branch_taken_0x4f7024 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7024u;
        // 0x4f7028: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7024) {
            ctx->pc = 0x4F711Cu;
            goto label_4f711c;
        }
    }
    ctx->pc = 0x4F702Cu;
    // 0x4f702c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f702cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7030: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4f7030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4f7034: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f7034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4f7038:
    // 0x4f7038: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f7038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f703c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f703cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f7040: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f7040u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f7044: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4f7044u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4f7048: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4F7048u;
    SET_GPR_U32(ctx, 31, 0x4F7050u);
    ctx->pc = 0x4F704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7048u;
    // 0x4f704c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4F7048u, 0x4F7050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7050u;
label_4f7050:
    // 0x4f7050: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f7050u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f7054: 0x8e450020  lw          $a1, 0x20($s2)
    ctx->pc = 0x4f7054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x4f7058: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f7058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f705c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F705Cu;
    SET_GPR_U32(ctx, 31, 0x4F7064u);
    ctx->pc = 0x4F7060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F705Cu;
    // 0x4f7060: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F705Cu, 0x4F7064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7064u;
label_4f7064:
    // 0x4f7064: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4F7064u;
    {
        const bool branch_taken_0x4f7064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7064u;
        // 0x4f7068: 0x8e470020  lw          $a3, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7064) {
            ctx->pc = 0x4F7120u;
            goto label_4f7120;
        }
    }
    ctx->pc = 0x4F706Cu;
label_4f706c:
    // 0x4f706c: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4f706cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4f7070: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F7070u;
    SET_GPR_U32(ctx, 31, 0x4F7078u);
    ctx->pc = 0x4F7074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7070u;
    // 0x4f7074: 0x3c100027  lui         $s0, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F7070u, 0x4F7078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7078u;
label_4f7078:
    // 0x4f7078: 0x36101c70  ori         $s0, $s0, 0x1C70
    ctx->pc = 0x4f7078u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7280);
    // 0x4f707c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4f707cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f7080: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x4f7080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x4f7084: 0x38530001  xori        $s3, $v0, 0x1
    ctx->pc = 0x4f7084u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4f7088: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F7088u;
    SET_GPR_U32(ctx, 31, 0x4F7090u);
    ctx->pc = 0x4F708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7088u;
    // 0x4f708c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F7088u, 0x4F7090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7090u;
label_4f7090:
    // 0x4f7090: 0xc6c001b4  lwc1        $f0, 0x1B4($s6)
    ctx->pc = 0x4f7090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f7094: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x4f7094u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f7098: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f7098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f709c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f709cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f70a0: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4f70a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f70a4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4f70a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4f70a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f70a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f70ac: 0x0  nop
    ctx->pc = 0x4f70acu;
    // NOP
    // 0x4f70b0: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x4F70B0u;
    {
        const bool branch_taken_0x4f70b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F70B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F70B0u;
        // 0x4f70b4: 0x3a100001  xori        $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f70b0) {
            ctx->pc = 0x4F711Cu;
            goto label_4f711c;
        }
    }
    ctx->pc = 0x4F70B8u;
    // 0x4f70b8: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F70B8u;
    {
        const bool branch_taken_0x4f70b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f70b8) {
            ctx->pc = 0x4F70C8u;
            goto label_4f70c8;
        }
    }
    ctx->pc = 0x4F70C0u;
    // 0x4f70c0: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x4F70C0u;
    {
        const bool branch_taken_0x4f70c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f70c0) {
            ctx->pc = 0x4F70C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F70C0u;
            // 0x4f70c4: 0x8e470020  lw          $a3, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7120u;
            goto label_4f7120;
        }
    }
    ctx->pc = 0x4F70C8u;
label_4f70c8:
    // 0x4f70c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f70c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f70cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f70ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f70d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f70d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f70d4: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4F70D4u;
    SET_GPR_U32(ctx, 31, 0x4F70DCu);
    ctx->pc = 0x4F70D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F70D4u;
    // 0x4f70d8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4F70D4u, 0x4F70DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F70DCu;
label_4f70dc:
    // 0x4f70dc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f70dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f70e0: 0x8e450020  lw          $a1, 0x20($s2)
    ctx->pc = 0x4f70e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x4f70e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f70e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f70e8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F70E8u;
    SET_GPR_U32(ctx, 31, 0x4F70F0u);
    ctx->pc = 0x4F70ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F70E8u;
    // 0x4f70ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F70E8u, 0x4F70F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F70F0u;
label_4f70f0:
    // 0x4f70f0: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F70F0u;
    {
        const bool branch_taken_0x4f70f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F70F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F70F0u;
        // 0x4f70f4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f70f0) {
            ctx->pc = 0x4F7108u;
            goto label_4f7108;
        }
    }
    ctx->pc = 0x4F70F8u;
    // 0x4f70f8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f70f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f70fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f70fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f7100: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F7100u;
    {
        const bool branch_taken_0x4f7100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7100u;
        // 0x4f7104: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7100) {
            ctx->pc = 0x4F7118u;
            goto label_4f7118;
        }
    }
    ctx->pc = 0x4F7108u;
label_4f7108:
    // 0x4f7108: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f7108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f710c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f710cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f7110: 0x0  nop
    ctx->pc = 0x4f7110u;
    // NOP
    // 0x4f7114: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f7114u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_4f7118:
    // 0x4f7118: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4f7118u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_4f711c:
    // 0x4f711c: 0x8e470020  lw          $a3, 0x20($s2)
    ctx->pc = 0x4f711cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_4f7120:
    // 0x4f7120: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4f7120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7124: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f7124u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f7128: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x4f7128u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x4f712c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4f712cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7130: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4f7130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f7134: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f7134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7138: 0xc13d992  jal         func_4F6648
    ctx->pc = 0x4F7138u;
    SET_GPR_U32(ctx, 31, 0x4F7140u);
    ctx->pc = 0x4F713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7138u;
    // 0x4f713c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6648u, 0x4F7138u, 0x4F7140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7140u;
label_4f7140:
    // 0x4f7140: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4F7140u;
    {
        const bool branch_taken_0x4f7140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7140u;
        // 0x4f7144: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7140) {
            ctx->pc = 0x4F7160u;
            goto label_4f7160;
        }
    }
    ctx->pc = 0x4F7148u;
label_4f7148:
    // 0x4f7148: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f7148u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f714c: 0x0  nop
    ctx->pc = 0x4f714cu;
    // NOP
    // 0x4f7150: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x4f7150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4f7154: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x4f7154u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x4f7158: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x4f7158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
label_4f715c:
    // 0x4f715c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4f715cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4f7160:
    // 0x4f7160: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4f7160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f7164: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4f7164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f7168: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4f7168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f716c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4f716cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f7170: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4f7170u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f7174: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4f7174u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f7178: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4f7178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f717c: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x4f717cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f7180: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4f7180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f7184: 0x3e00008  jr          $ra
    ctx->pc = 0x4F7184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7184u;
        // 0x4f7188: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F7184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F718Cu;
    // 0x4f718c: 0x0  nop
    ctx->pc = 0x4f718cu;
    // NOP
}
