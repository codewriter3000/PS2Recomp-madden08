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

// Function: FUN_00524f48
// Address: 0x524f48 - 0x525018
void FUN_00524f48_0x524f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524f48_0x524f48");
#endif

    switch (ctx->pc) {
        case 0x524f64u: goto label_524f64;
        case 0x524f78u: goto label_524f78;
        case 0x524f84u: goto label_524f84;
        default: break;
    }

    ctx->pc = 0x524f48u;

    // 0x524f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x524f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x524f4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x524f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x524f50: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x524f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x524f54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x524f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x524f58: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x524f58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x524f5c: 0xc149162  jal         func_524588
    ctx->pc = 0x524F5Cu;
    SET_GPR_U32(ctx, 31, 0x524F64u);
    ctx->pc = 0x524F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524F5Cu;
    // 0x524f60: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524588u, 0x524F5Cu, 0x524F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524F64u;
label_524f64:
    // 0x524f64: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x524f64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x524f68: 0x10500025  beq         $v0, $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x524F68u;
    {
        const bool branch_taken_0x524f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x524F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524F68u;
        // 0x524f6c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524f68) {
            ctx->pc = 0x525000u;
            goto label_525000;
        }
    }
    ctx->pc = 0x524F70u;
    // 0x524f70: 0xc1493ca  jal         func_524F28
    ctx->pc = 0x524F70u;
    SET_GPR_U32(ctx, 31, 0x524F78u);
    ctx->pc = 0x524F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524F70u;
    // 0x524f74: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F28u, 0x524F70u, 0x524F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524F78u;
label_524f78:
    // 0x524f78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x524f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524f7c: 0xc14917c  jal         func_5245F0
    ctx->pc = 0x524F7Cu;
    SET_GPR_U32(ctx, 31, 0x524F84u);
    ctx->pc = 0x524F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524F7Cu;
    // 0x524f80: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5245F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5245F0u, 0x524F7Cu, 0x524F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524F84u;
label_524f84:
    // 0x524f84: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x524F84u;
    {
        const bool branch_taken_0x524f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x524F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524F84u;
        // 0x524f88: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524f84) {
            ctx->pc = 0x524FFCu;
            goto label_524ffc;
        }
    }
    ctx->pc = 0x524F8Cu;
    // 0x524f8c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x524f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x524f90: 0x8f848d48  lw          $a0, -0x72B8($gp)
    ctx->pc = 0x524f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x524f94: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x524f94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x524f98: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x524f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x524f9c: 0x6a230007  ldl         $v1, 0x7($s1)
    ctx->pc = 0x524f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x524fa0: 0x6e230000  ldr         $v1, 0x0($s1)
    ctx->pc = 0x524fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x524fa4: 0x6a24000f  ldl         $a0, 0xF($s1)
    ctx->pc = 0x524fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x524fa8: 0x6e240008  ldr         $a0, 0x8($s1)
    ctx->pc = 0x524fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x524fac: 0x6a250017  ldl         $a1, 0x17($s1)
    ctx->pc = 0x524facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x524fb0: 0x6e250010  ldr         $a1, 0x10($s1)
    ctx->pc = 0x524fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x524fb4: 0x6a26001f  ldl         $a2, 0x1F($s1)
    ctx->pc = 0x524fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x524fb8: 0x6e260018  ldr         $a2, 0x18($s1)
    ctx->pc = 0x524fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x524fbc: 0xb043000b  sdl         $v1, 0xB($v0)
    ctx->pc = 0x524fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x524fc0: 0xb4430004  sdr         $v1, 0x4($v0)
    ctx->pc = 0x524fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x524fc4: 0xb0440013  sdl         $a0, 0x13($v0)
    ctx->pc = 0x524fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x524fc8: 0xb444000c  sdr         $a0, 0xC($v0)
    ctx->pc = 0x524fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x524fcc: 0xb045001b  sdl         $a1, 0x1B($v0)
    ctx->pc = 0x524fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x524fd0: 0xb4450014  sdr         $a1, 0x14($v0)
    ctx->pc = 0x524fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x524fd4: 0xb0460023  sdl         $a2, 0x23($v0)
    ctx->pc = 0x524fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x524fd8: 0xb446001c  sdr         $a2, 0x1C($v0)
    ctx->pc = 0x524fd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x524fdc: 0x6a230027  ldl         $v1, 0x27($s1)
    ctx->pc = 0x524fdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x524fe0: 0x6e230020  ldr         $v1, 0x20($s1)
    ctx->pc = 0x524fe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x524fe4: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x524fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x524fe8: 0xb043002b  sdl         $v1, 0x2B($v0)
    ctx->pc = 0x524fe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x524fec: 0xb4430024  sdr         $v1, 0x24($v0)
    ctx->pc = 0x524fecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x524ff0: 0xac44002c  sw          $a0, 0x2C($v0)
    ctx->pc = 0x524ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 4));
    // 0x524ff4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x524FF4u;
    {
        const bool branch_taken_0x524ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524FF4u;
        // 0x524ff8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524ff4) {
            ctx->pc = 0x525004u;
            goto label_525004;
        }
    }
    ctx->pc = 0x524FFCu;
label_524ffc:
    // 0x524ffc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x524ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_525000:
    // 0x525000: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x525000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_525004:
    // 0x525004: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x525004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x525008: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x525008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52500c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x52500cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x525010: 0x3e00008  jr          $ra
    ctx->pc = 0x525010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x525014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525010u;
        // 0x525014: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x525010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x525018u;
}
