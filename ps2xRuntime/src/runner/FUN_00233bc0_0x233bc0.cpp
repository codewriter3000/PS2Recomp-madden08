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

// Function: FUN_00233bc0
// Address: 0x233bc0 - 0x233c38
void FUN_00233bc0_0x233bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00233bc0_0x233bc0");
#endif

    switch (ctx->pc) {
        case 0x233be0u: goto label_233be0;
        case 0x233bf4u: goto label_233bf4;
        case 0x233c00u: goto label_233c00;
        default: break;
    }

    ctx->pc = 0x233bc0u;

    // 0x233bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x233bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x233bc4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x233bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x233bc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x233bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x233bcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x233bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x233bd0: 0x48603  sra         $s0, $a0, 24
    ctx->pc = 0x233bd0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 24));
    // 0x233bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x233bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x233bd8: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x233BD8u;
    SET_GPR_U32(ctx, 31, 0x233BE0u);
    ctx->pc = 0x233BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233BD8u;
    // 0x233bdc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x233BD8u, 0x233BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233BE0u;
label_233be0:
    // 0x233be0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x233be0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x233be4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x233BE4u;
    {
        const bool branch_taken_0x233be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BE4u;
        // 0x233be8: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233be4) {
            ctx->pc = 0x233C08u;
            goto label_233c08;
        }
    }
    ctx->pc = 0x233BECu;
    // 0x233bec: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x233BECu;
    SET_GPR_U32(ctx, 31, 0x233BF4u);
    ctx->pc = 0x233BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233BECu;
    // 0x233bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x233BECu, 0x233BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233BF4u;
label_233bf4:
    // 0x233bf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x233bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233bf8: 0xc193e20  jal         func_64F880
    ctx->pc = 0x233BF8u;
    SET_GPR_U32(ctx, 31, 0x233C00u);
    ctx->pc = 0x233BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233BF8u;
    // 0x233bfc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F880u, 0x233BF8u, 0x233C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233C00u;
label_233c00:
    // 0x233c00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x233C00u;
    {
        const bool branch_taken_0x233c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C00u;
        // 0x233c04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233c00) {
            ctx->pc = 0x233C28u;
            goto label_233c28;
        }
    }
    ctx->pc = 0x233C08u;
label_233c08:
    // 0x233c08: 0x244695c0  addiu       $a2, $v0, -0x6A40
    ctx->pc = 0x233c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940096));
    // 0x233c0c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x233c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x233c10: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x233c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x233c14: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x233c14u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x233c18: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x233c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x233c1c: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x233c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x233c20: 0xa2240008  sb          $a0, 0x8($s1)
    ctx->pc = 0x233c20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x233c24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x233c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_233c28:
    // 0x233c28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x233c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x233c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233c30: 0x3e00008  jr          $ra
    ctx->pc = 0x233C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C30u;
        // 0x233c34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233C38u;
}
