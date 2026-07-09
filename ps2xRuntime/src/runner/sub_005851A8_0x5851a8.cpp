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

// Function: sub_005851A8
// Address: 0x5851a8 - 0x585238
void sub_005851A8_0x5851a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005851A8_0x5851a8");
#endif

    switch (ctx->pc) {
        case 0x585200u: goto label_585200;
        case 0x58521cu: goto label_58521c;
        default: break;
    }

    ctx->pc = 0x5851a8u;

    // 0x5851a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5851a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5851ac: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5851acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5851b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5851b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5851b4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x5851b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5851b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5851b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5851bc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x5851bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5851c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5851c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5851c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5851c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5851c8: 0x24498058  addiu       $t1, $v0, -0x7FA8
    ctx->pc = 0x5851c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934616));
    // 0x5851cc: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x5851ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5851d0: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x5851d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5851d4: 0x6924000f  ldl         $a0, 0xF($t1)
    ctx->pc = 0x5851d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5851d8: 0x6d240008  ldr         $a0, 0x8($t1)
    ctx->pc = 0x5851d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5851dc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x5851dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5851e0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x5851e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5851e4: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x5851e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5851e8: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x5851e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5851ec: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5851ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5851f0: 0x3a61821  addu        $v1, $sp, $a2
    ctx->pc = 0x5851f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x5851f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5851f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5851f8: 0xc204702  jal         func_811C08
    ctx->pc = 0x5851F8u;
    SET_GPR_U32(ctx, 31, 0x585200u);
    ctx->pc = 0x5851FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5851F8u;
    // 0x5851fc: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5851F8u, 0x585200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585200u;
label_585200:
    // 0x585200: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x585200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x585204: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x585204u;
    {
        const bool branch_taken_0x585204 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x585208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585204u;
        // 0x585208: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585204) {
            ctx->pc = 0x585220u;
            goto label_585220;
        }
    }
    ctx->pc = 0x58520Cu;
    // 0x58520c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58520cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585210: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x585210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x585214: 0xc204702  jal         func_811C08
    ctx->pc = 0x585214u;
    SET_GPR_U32(ctx, 31, 0x58521Cu);
    ctx->pc = 0x585218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585214u;
    // 0x585218: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x585214u, 0x58521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58521Cu;
label_58521c:
    // 0x58521c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58521cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_585220:
    // 0x585220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x585220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x585224: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x585224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x585228: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x585228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58522c: 0x3e00008  jr          $ra
    ctx->pc = 0x58522Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x585230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58522Cu;
        // 0x585230: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58522Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x585234u;
    // 0x585234: 0x0  nop
    ctx->pc = 0x585234u;
    // NOP
}
