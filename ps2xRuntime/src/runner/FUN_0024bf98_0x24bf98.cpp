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

// Function: FUN_0024bf98
// Address: 0x24bf98 - 0x24c018
void FUN_0024bf98_0x24bf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024bf98_0x24bf98");
#endif

    switch (ctx->pc) {
        case 0x24bff0u: goto label_24bff0;
        case 0x24bffcu: goto label_24bffc;
        default: break;
    }

    ctx->pc = 0x24bf98u;

    // 0x24bf98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24bf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24bf9c: 0x8f82e508  lw          $v0, -0x1AF8($gp)
    ctx->pc = 0x24bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960392)));
    // 0x24bfa0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24bfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24bfa4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24BFA4u;
    {
        const bool branch_taken_0x24bfa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BFA4u;
        // 0x24bfa8: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bfa4) {
            ctx->pc = 0x24BFCCu;
            goto label_24bfcc;
        }
    }
    ctx->pc = 0x24BFACu;
    // 0x24bfac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x24bfacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x24bfb0: 0x2467bc88  addiu       $a3, $v1, -0x4378
    ctx->pc = 0x24bfb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950024));
    // 0x24bfb4: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x24bfb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x24bfb8: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x24bfb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x24bfbc: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x24bfbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24bfc0: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x24bfc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24bfc4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x24BFC4u;
    {
        const bool branch_taken_0x24bfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BFC4u;
        // 0x24bfc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bfc4) {
            ctx->pc = 0x24C00Cu;
            goto label_24c00c;
        }
    }
    ctx->pc = 0x24BFCCu;
label_24bfcc:
    // 0x24bfcc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24bfccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24bfd0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24bfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24bfd4: 0x24424e80  addiu       $v0, $v0, 0x4E80
    ctx->pc = 0x24bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20096));
    // 0x24bfd8: 0x24a51700  addiu       $a1, $a1, 0x1700
    ctx->pc = 0x24bfd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5888));
    // 0x24bfdc: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x24bfdcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884E84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E84u, _value); } while (0);
    // 0x24bfe0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24bfe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bfe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24bfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bfe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24BFE8u;
    SET_GPR_U32(ctx, 31, 0x24BFF0u);
    ctx->pc = 0x24BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BFE8u;
    // 0x24bfec: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24BFE8u, 0x24BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFF0u;
label_24bff0:
    // 0x24bff0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x24bff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24bff4: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x24BFF4u;
    SET_GPR_U32(ctx, 31, 0x24BFFCu);
    ctx->pc = 0x24BFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BFF4u;
    // 0x24bff8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x24BFF4u, 0x24BFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFFCu;
label_24bffc:
    // 0x24bffc: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x24bffcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c000: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24c000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24c004: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24c004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c008: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x24c008u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_24c00c:
    // 0x24c00c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24c00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c010: 0x3e00008  jr          $ra
    ctx->pc = 0x24C010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C010u;
        // 0x24c014: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C018u;
}
