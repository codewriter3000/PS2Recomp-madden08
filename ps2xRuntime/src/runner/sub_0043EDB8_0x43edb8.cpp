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

// Function: sub_0043EDB8
// Address: 0x43edb8 - 0x43ee38
void sub_0043EDB8_0x43edb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043EDB8_0x43edb8");
#endif

    switch (ctx->pc) {
        case 0x43eddcu: goto label_43eddc;
        case 0x43ee20u: goto label_43ee20;
        default: break;
    }

    ctx->pc = 0x43edb8u;

    // 0x43edb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x43edb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x43edbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x43edbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x43edc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x43edc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x43edc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x43edc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43edc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43edc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43edcc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x43edccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43edd0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x43edd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x43edd4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x43EDD4u;
    SET_GPR_U32(ctx, 31, 0x43EDDCu);
    ctx->pc = 0x43EDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EDD4u;
    // 0x43edd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x43EDD4u, 0x43EDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EDDCu;
label_43eddc:
    // 0x43eddc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x43eddcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43ede0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x43EDE0u;
    {
        const bool branch_taken_0x43ede0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EDE0u;
        // 0x43ede4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ede0) {
            ctx->pc = 0x43EE04u;
            goto label_43ee04;
        }
    }
    ctx->pc = 0x43EDE8u;
    // 0x43ede8: 0x2446e5a0  addiu       $a2, $v0, -0x1A60
    ctx->pc = 0x43ede8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960544));
    // 0x43edec: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x43edecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x43edf0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x43edf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x43edf4: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x43edf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43edf8: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x43edf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43edfc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x43EDFCu;
    {
        const bool branch_taken_0x43edfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EDFCu;
        // 0x43ee00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43edfc) {
            ctx->pc = 0x43EE24u;
            goto label_43ee24;
        }
    }
    ctx->pc = 0x43EE04u;
label_43ee04:
    // 0x43ee04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43ee04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43ee08: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x43ee08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x43ee0c: 0x2442a060  addiu       $v0, $v0, -0x5FA0
    ctx->pc = 0x43ee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942816));
    // 0x43ee10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43ee10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ee14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43ee14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43ee18: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x43EE18u;
    SET_GPR_U32(ctx, 31, 0x43EE20u);
    ctx->pc = 0x43EE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EE18u;
    // 0x43ee1c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x43EE18u, 0x43EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EE20u;
label_43ee20:
    // 0x43ee20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43ee20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_43ee24:
    // 0x43ee24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x43ee24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43ee28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43ee28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43ee2c: 0x3e00008  jr          $ra
    ctx->pc = 0x43EE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43EE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EE2Cu;
        // 0x43ee30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43EE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43EE34u;
    // 0x43ee34: 0x0  nop
    ctx->pc = 0x43ee34u;
    // NOP
}
