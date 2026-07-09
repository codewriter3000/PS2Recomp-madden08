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

// Function: sub_007BADF8
// Address: 0x7badf8 - 0x7baea0
void sub_007BADF8_0x7badf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BADF8_0x7badf8");
#endif

    switch (ctx->pc) {
        case 0x7bae2cu: goto label_7bae2c;
        case 0x7bae40u: goto label_7bae40;
        case 0x7bae54u: goto label_7bae54;
        case 0x7bae64u: goto label_7bae64;
        case 0x7bae8cu: goto label_7bae8c;
        default: break;
    }

    ctx->pc = 0x7badf8u;

    // 0x7badf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7badf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7badfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7badfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bae00: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7bae00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bae04: 0x3c08007c  lui         $t0, 0x7C
    ctx->pc = 0x7bae04u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)124 << 16));
    // 0x7bae08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bae08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bae0c: 0x2508ac28  addiu       $t0, $t0, -0x53D8
    ctx->pc = 0x7bae0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294945832));
    // 0x7bae10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bae10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bae14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7bae14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bae18: 0xa3821b80  sb          $v0, 0x1B80($gp)
    ctx->pc = 0x7bae18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7040), (uint8_t)GPR_U32(ctx, 2));
    // 0x7bae1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7bae1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bae20: 0x2407007c  addiu       $a3, $zero, 0x7C
    ctx->pc = 0x7bae20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7bae24: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7BAE24u;
    SET_GPR_U32(ctx, 31, 0x7BAE2Cu);
    ctx->pc = 0x7BAE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAE24u;
    // 0x7bae28: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7BAE24u, 0x7BAE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAE2Cu;
label_7bae2c:
    // 0x7bae2c: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7bae2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7bae30: 0xaf825924  sw          $v0, 0x5924($gp)
    ctx->pc = 0x7bae30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22820), GPR_U32(ctx, 2));
    // 0x7bae34: 0xaf805928  sw          $zero, 0x5928($gp)
    ctx->pc = 0x7bae34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22824), GPR_U32(ctx, 0));
    // 0x7bae38: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x7BAE38u;
    SET_GPR_U32(ctx, 31, 0x7BAE40u);
    ctx->pc = 0x7BAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAE38u;
    // 0x7bae3c: 0xa2007980  sb          $zero, 0x7980($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 31104), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7BAE38u, 0x7BAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAE40u;
label_7bae40:
    // 0x7bae40: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7BAE40u;
    {
        const bool branch_taken_0x7bae40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAE40u;
        // 0x7bae44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bae40) {
            ctx->pc = 0x7BAE80u;
            goto label_7bae80;
        }
    }
    ctx->pc = 0x7BAE48u;
    // 0x7bae48: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7bae48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x7bae4c: 0xc208bd2  jal         func_822F48
    ctx->pc = 0x7BAE4Cu;
    SET_GPR_U32(ctx, 31, 0x7BAE54u);
    ctx->pc = 0x7BAE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAE4Cu;
    // 0x7bae50: 0x248402b8  addiu       $a0, $a0, 0x2B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822F48u, 0x7BAE4Cu, 0x7BAE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAE54u;
label_7bae54:
    // 0x7bae54: 0x442000b  bltzl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7BAE54u;
    {
        const bool branch_taken_0x7bae54 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7bae54) {
            ctx->pc = 0x7BAE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BAE54u;
            // 0x7bae58: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BAE84u;
            goto label_7bae84;
        }
    }
    ctx->pc = 0x7BAE5Cu;
    // 0x7bae5c: 0xc208c76  jal         func_8231D8
    ctx->pc = 0x7BAE5Cu;
    SET_GPR_U32(ctx, 31, 0x7BAE64u);
    ctx->pc = 0x7BAE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAE5Cu;
    // 0x7bae60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8231D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8231D8u, 0x7BAE5Cu, 0x7BAE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAE64u;
label_7bae64:
    // 0x7bae64: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7bae64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x7bae68: 0x2466f2f8  addiu       $a2, $v1, -0xD08
    ctx->pc = 0x7bae68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963960));
    // 0x7bae6c: 0x26057980  addiu       $a1, $s0, 0x7980
    ctx->pc = 0x7bae6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 31104));
    // 0x7bae70: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x7bae70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7bae74: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x7bae74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7bae78: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x7bae78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bae7c: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x7bae7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7bae80:
    // 0x7bae80: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7bae80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_7bae84:
    // 0x7bae84: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7BAE84u;
    SET_GPR_U32(ctx, 31, 0x7BAE8Cu);
    ctx->pc = 0x7BAE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAE84u;
    // 0x7bae88: 0x24847990  addiu       $a0, $a0, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7BAE84u, 0x7BAE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAE8Cu;
label_7bae8c:
    // 0x7bae8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bae8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bae90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bae90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bae94: 0x3e00008  jr          $ra
    ctx->pc = 0x7BAE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BAE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAE94u;
        // 0x7bae98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BAE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BAE9Cu;
    // 0x7bae9c: 0x0  nop
    ctx->pc = 0x7bae9cu;
    // NOP
}
