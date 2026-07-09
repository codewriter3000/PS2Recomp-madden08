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

// Function: FUN_006ebfe0
// Address: 0x6ebfe0 - 0x6ec070
void FUN_006ebfe0_0x6ebfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ebfe0_0x6ebfe0");
#endif

    switch (ctx->pc) {
        case 0x6ebff4u: goto label_6ebff4;
        case 0x6ec020u: goto label_6ec020;
        case 0x6ec060u: goto label_6ec060;
        default: break;
    }

    ctx->pc = 0x6ebfe0u;

    // 0x6ebfe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ebfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ebfe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ebfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ebfe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ebfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ebfec: 0xc1bb01c  jal         func_6EC070
    ctx->pc = 0x6EBFECu;
    SET_GPR_U32(ctx, 31, 0x6EBFF4u);
    ctx->pc = 0x6EBFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBFECu;
    // 0x6ebff0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC070u, 0x6EBFECu, 0x6EBFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBFF4u;
label_6ebff4:
    // 0x6ebff4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ebff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebff8: 0x4800017  bltz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6EBFF8u;
    {
        const bool branch_taken_0x6ebff8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6EBFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBFF8u;
        // 0x6ebffc: 0x8f82c6a8  lw          $v0, -0x3958($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebff8) {
            ctx->pc = 0x6EC058u;
            goto label_6ec058;
        }
    }
    ctx->pc = 0x6EC000u;
    // 0x6ec000: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x6ec000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6ec004: 0x85182a  slt         $v1, $a0, $a1
    ctx->pc = 0x6ec004u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6ec008: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6EC008u;
    {
        const bool branch_taken_0x6ec008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EC00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC008u;
        // 0x6ec00c: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec008) {
            ctx->pc = 0x6EC04Cu;
            goto label_6ec04c;
        }
    }
    ctx->pc = 0x6EC010u;
    // 0x6ec010: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x6ec010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x6ec014: 0x244257c0  addiu       $v0, $v0, 0x57C0
    ctx->pc = 0x6ec014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22464));
    // 0x6ec018: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x6ec018u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6ec01c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ec01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6ec020:
    // 0x6ec020: 0x68620017  ldl         $v0, 0x17($v1)
    ctx->pc = 0x6ec020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ec024: 0x6c620010  ldr         $v0, 0x10($v1)
    ctx->pc = 0x6ec024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ec028: 0x6865001f  ldl         $a1, 0x1F($v1)
    ctx->pc = 0x6ec028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6ec02c: 0x6c650018  ldr         $a1, 0x18($v1)
    ctx->pc = 0x6ec02cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6ec030: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6ec030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ec034: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6ec034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ec038: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6ec038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ec03c: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6ec03cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ec040: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x6ec040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6ec044: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6EC044u;
    {
        const bool branch_taken_0x6ec044 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EC048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC044u;
        // 0x6ec048: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec044) {
            ctx->pc = 0x6EC020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ec020;
        }
    }
    ctx->pc = 0x6EC04Cu;
label_6ec04c:
    // 0x6ec04c: 0x8f82c6a8  lw          $v0, -0x3958($gp)
    ctx->pc = 0x6ec04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952616)));
    // 0x6ec050: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6ec050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6ec054: 0xaf82c6a8  sw          $v0, -0x3958($gp)
    ctx->pc = 0x6ec054u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952616), GPR_U32(ctx, 2));
label_6ec058:
    // 0x6ec058: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x6EC058u;
    SET_GPR_U32(ctx, 31, 0x6EC060u);
    ctx->pc = 0x6EC05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC058u;
    // 0x6ec05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x6EC058u, 0x6EC060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC060u;
label_6ec060:
    // 0x6ec060: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ec060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ec064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ec064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ec068: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC068u;
        // 0x6ec06c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC070u;
}
