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

// Function: sub_0043AFF8
// Address: 0x43aff8 - 0x43b070
void sub_0043AFF8_0x43aff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043AFF8_0x43aff8");
#endif

    switch (ctx->pc) {
        case 0x43b040u: goto label_43b040;
        case 0x43b058u: goto label_43b058;
        default: break;
    }

    ctx->pc = 0x43aff8u;

    // 0x43aff8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x43aff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43affc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43affcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43b000: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43b000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43b004: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x43b004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b008: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x43b008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b00c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43b00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x43b010: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x43b010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x43b014: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x43b014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b018: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43b018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43b01c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43b01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b020: 0x24a5c630  addiu       $a1, $a1, -0x39D0
    ctx->pc = 0x43b020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952496));
    // 0x43b024: 0x244ae4e8  addiu       $t2, $v0, -0x1B18
    ctx->pc = 0x43b024u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960360));
    // 0x43b028: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x43b028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x43b02c: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x43b02cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x43b030: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x43b030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43b034: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x43b034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43b038: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43B038u;
    SET_GPR_U32(ctx, 31, 0x43B040u);
    ctx->pc = 0x43B03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B038u;
    // 0x43b03c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43B038u, 0x43B040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B040u;
label_43b040:
    // 0x43b040: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x43B040u;
    {
        const bool branch_taken_0x43b040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43b040) {
            ctx->pc = 0x43B044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43B040u;
            // 0x43b044: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43B05Cu;
            goto label_43b05c;
        }
    }
    ctx->pc = 0x43B048u;
    // 0x43b048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43b048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b04c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x43b04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b050: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43B050u;
    SET_GPR_U32(ctx, 31, 0x43B058u);
    ctx->pc = 0x43B054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B050u;
    // 0x43b054: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43B050u, 0x43B058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B058u;
label_43b058:
    // 0x43b058: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43b058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_43b05c:
    // 0x43b05c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43b05cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43b060: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x43b060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43b064: 0x3e00008  jr          $ra
    ctx->pc = 0x43B064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B064u;
        // 0x43b068: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B06Cu;
    // 0x43b06c: 0x0  nop
    ctx->pc = 0x43b06cu;
    // NOP
}
