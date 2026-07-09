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

// Function: FUN_003f3fb8
// Address: 0x3f3fb8 - 0x3f4098
void FUN_003f3fb8_0x3f3fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f3fb8_0x3f3fb8");
#endif

    switch (ctx->pc) {
        case 0x3f406cu: goto label_3f406c;
        default: break;
    }

    ctx->pc = 0x3f3fb8u;

    // 0x3f3fb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f3fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f3fbc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3f3fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3fc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f3fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f3fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f3fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f3fc8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F3FC8u;
    {
        const bool branch_taken_0x3f3fc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3FC8u;
        // 0x3f3fcc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3fc8) {
            ctx->pc = 0x3F3FE0u;
            goto label_3f3fe0;
        }
    }
    ctx->pc = 0x3F3FD0u;
    // 0x3f3fd0: 0x8cc702f8  lw          $a3, 0x2F8($a2)
    ctx->pc = 0x3f3fd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 760)));
    // 0x3f3fd4: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x3f3fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x3f3fd8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F3FD8u;
    {
        const bool branch_taken_0x3f3fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3fd8) {
            ctx->pc = 0x3F3FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3FD8u;
            // 0x3f3fdc: 0x8cc302f0  lw          $v1, 0x2F0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 752)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3FE8u;
            goto label_3f3fe8;
        }
    }
    ctx->pc = 0x3F3FE0u;
label_3f3fe0:
    // 0x3f3fe0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x3F3FE0u;
    {
        const bool branch_taken_0x3f3fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3FE0u;
        // 0x3f3fe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3fe0) {
            ctx->pc = 0x3F4088u;
            goto label_3f4088;
        }
    }
    ctx->pc = 0x3F3FE8u;
label_3f3fe8:
    // 0x3f3fe8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3f3fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x3f3fec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3f3fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3f3ff0: 0x8cc50304  lw          $a1, 0x304($a2)
    ctx->pc = 0x3f3ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 772)));
    // 0x3f3ff4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x3f3ff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f3ff8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x3f3ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x3f3ffc: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x3f3ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x3f4000: 0xacc202f8  sw          $v0, 0x2F8($a2)
    ctx->pc = 0x3f4000u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 760), GPR_U32(ctx, 2));
    // 0x3f4004: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x3F4004u;
    {
        const bool branch_taken_0x3f4004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F4008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4004u;
        // 0x3f4008: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4004) {
            ctx->pc = 0x3F4044u;
            goto label_3f4044;
        }
    }
    ctx->pc = 0x3F400Cu;
    // 0x3f400c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x3f400cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f4010: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x3f4010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f4014: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x3f4014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3f4018: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x3f4018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3f401c: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x3f401cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f4020: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x3f4020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f4024: 0x8ca70018  lw          $a3, 0x18($a1)
    ctx->pc = 0x3f4024u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3f4028: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x3f4028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f402c: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x3f402cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4030: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x3f4030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4034: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x3f4034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4038: 0xb2040017  sdl         $a0, 0x17($s0)
    ctx->pc = 0x3f4038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f403c: 0xb6040010  sdr         $a0, 0x10($s0)
    ctx->pc = 0x3f403cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4040: 0xae070018  sw          $a3, 0x18($s0)
    ctx->pc = 0x3f4040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 7));
label_3f4044:
    // 0x3f4044: 0x8cc202f4  lw          $v0, 0x2F4($a2)
    ctx->pc = 0x3f4044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 756)));
    // 0x3f4048: 0x8cc302f0  lw          $v1, 0x2F0($a2)
    ctx->pc = 0x3f4048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 752)));
    // 0x3f404c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F404Cu;
    {
        const bool branch_taken_0x3f404c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3F4050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F404Cu;
        // 0x3f4050: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f404c) {
            ctx->pc = 0x3F4074u;
            goto label_3f4074;
        }
    }
    ctx->pc = 0x3F4054u;
    // 0x3f4054: 0x8cc202f8  lw          $v0, 0x2F8($a2)
    ctx->pc = 0x3f4054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 760)));
    // 0x3f4058: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3f4058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f405c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f405cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f4060: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x3f4060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x3f4064: 0xc0fcaf2  jal         func_3F2BC8
    ctx->pc = 0x3F4064u;
    SET_GPR_U32(ctx, 31, 0x3F406Cu);
    ctx->pc = 0x3F4068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4064u;
    // 0x3f4068: 0xacc202f8  sw          $v0, 0x2F8($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 760), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2BC8u, 0x3F4064u, 0x3F406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F406Cu;
label_3f406c:
    // 0x3f406c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3F406Cu;
    {
        const bool branch_taken_0x3f406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F4070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F406Cu;
        // 0x3f4070: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f406c) {
            ctx->pc = 0x3F4088u;
            goto label_3f4088;
        }
    }
    ctx->pc = 0x3F4074u;
label_3f4074:
    // 0x3f4074: 0x8cc302ec  lw          $v1, 0x2EC($a2)
    ctx->pc = 0x3f4074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 748)));
    // 0x3f4078: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F4078u;
    {
        const bool branch_taken_0x3f4078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3F407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4078u;
        // 0x3f407c: 0xacc202f0  sw          $v0, 0x2F0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 752), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4078) {
            ctx->pc = 0x3F4084u;
            goto label_3f4084;
        }
    }
    ctx->pc = 0x3F4080u;
    // 0x3f4080: 0xacc002f0  sw          $zero, 0x2F0($a2)
    ctx->pc = 0x3f4080u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 752), GPR_U32(ctx, 0));
label_3f4084:
    // 0x3f4084: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f4084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f4088:
    // 0x3f4088: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f4088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f408c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f408cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f4090: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4090u;
        // 0x3f4094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4098u;
}
