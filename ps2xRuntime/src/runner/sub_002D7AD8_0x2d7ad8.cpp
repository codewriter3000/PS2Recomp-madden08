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

// Function: sub_002D7AD8
// Address: 0x2d7ad8 - 0x2d7b48
void sub_002D7AD8_0x2d7ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D7AD8_0x2d7ad8");
#endif

    switch (ctx->pc) {
        case 0x2d7b34u: goto label_2d7b34;
        default: break;
    }

    ctx->pc = 0x2d7ad8u;

    // 0x2d7ad8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d7ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d7adc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d7adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x2d7ae0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d7ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d7ae4: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x2d7ae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2d7ae8: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x2d7ae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2d7aec: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x2d7aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x2d7af0: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x2d7af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x2d7af4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x2d7af4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d7af8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x2d7af8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d7afc: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x2d7afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d7b00: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x2d7b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d7b04: 0x8c62313c  lw          $v0, 0x313C($v1)
    ctx->pc = 0x2d7b04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x97313Cu));
    // 0x2d7b08: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D7B08u;
    {
        const bool branch_taken_0x2d7b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7B08u;
        // 0x2d7b0c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7b08) {
            ctx->pc = 0x2D7B34u;
            goto label_2d7b34;
        }
    }
    ctx->pc = 0x2D7B10u;
    // 0x2d7b10: 0x8c433110  lw          $v1, 0x3110($v0)
    ctx->pc = 0x2d7b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12560)));
    // 0x2d7b14: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D7B14u;
    {
        const bool branch_taken_0x2d7b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7B14u;
        // 0x2d7b18: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7b14) {
            ctx->pc = 0x2D7B38u;
            goto label_2d7b38;
        }
    }
    ctx->pc = 0x2D7B1Cu;
    // 0x2d7b1c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d7b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d7b20: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x2d7b20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x973128u));
    // 0x2d7b24: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D7B24u;
    {
        const bool branch_taken_0x2d7b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7b24) {
            ctx->pc = 0x2D7B38u;
            goto label_2d7b38;
        }
    }
    ctx->pc = 0x2D7B2Cu;
    // 0x2d7b2c: 0xc0bbdd8  jal         func_2EF760
    ctx->pc = 0x2D7B2Cu;
    SET_GPR_U32(ctx, 31, 0x2D7B34u);
    ctx->pc = 0x2D7B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7B2Cu;
    // 0x2d7b30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF760u, 0x2D7B2Cu, 0x2D7B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7B34u;
label_2d7b34:
    // 0x2d7b34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d7b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2d7b38:
    // 0x2d7b38: 0x3e00008  jr          $ra
    ctx->pc = 0x2D7B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D7B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7B38u;
        // 0x2d7b3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D7B40u;
    // 0x2d7b40: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2d7b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d7b44: 0x0  nop
    ctx->pc = 0x2d7b44u;
    // NOP
}
