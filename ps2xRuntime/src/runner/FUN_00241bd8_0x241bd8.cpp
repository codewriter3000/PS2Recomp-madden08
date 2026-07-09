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

// Function: FUN_00241bd8
// Address: 0x241bd8 - 0x241c40
void FUN_00241bd8_0x241bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241bd8_0x241bd8");
#endif

    switch (ctx->pc) {
        case 0x241c18u: goto label_241c18;
        case 0x241c30u: goto label_241c30;
        default: break;
    }

    ctx->pc = 0x241bd8u;

    // 0x241bd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x241bdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x241bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x241be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x241be4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x241BE4u;
    {
        const bool branch_taken_0x241be4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x241BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241BE4u;
        // 0x241be8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241be4) {
            ctx->pc = 0x241C0Cu;
            goto label_241c0c;
        }
    }
    ctx->pc = 0x241BECu;
    // 0x241bec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x241becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x241bf0: 0x2446b830  addiu       $a2, $v0, -0x47D0
    ctx->pc = 0x241bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948912));
    // 0x241bf4: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x241bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x241bf8: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x241bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x241bfc: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x241bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241c00: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x241c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241c04: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x241C04u;
    {
        const bool branch_taken_0x241c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C04u;
        // 0x241c08: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241c04) {
            ctx->pc = 0x241C34u;
            goto label_241c34;
        }
    }
    ctx->pc = 0x241C0Cu;
label_241c0c:
    // 0x241c0c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x241c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x241c10: 0xc194700  jal         func_651C00
    ctx->pc = 0x241C10u;
    SET_GPR_U32(ctx, 31, 0x241C18u);
    ctx->pc = 0x241C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241C10u;
    // 0x241c14: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x241C10u, 0x241C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241C18u;
label_241c18:
    // 0x241c18: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241c1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x241c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241c20: 0x24a5d050  addiu       $a1, $a1, -0x2FB0
    ctx->pc = 0x241c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955088));
    // 0x241c24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x241c24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241c28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241C28u;
    SET_GPR_U32(ctx, 31, 0x241C30u);
    ctx->pc = 0x241C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241C28u;
    // 0x241c2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241C28u, 0x241C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241C30u;
label_241c30:
    // 0x241c30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x241c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_241c34:
    // 0x241c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241c38: 0x3e00008  jr          $ra
    ctx->pc = 0x241C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C38u;
        // 0x241c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241C40u;
}
