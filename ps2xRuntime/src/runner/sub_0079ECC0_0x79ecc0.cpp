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

// Function: sub_0079ECC0
// Address: 0x79ecc0 - 0x79ed98
void sub_0079ECC0_0x79ecc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079ECC0_0x79ecc0");
#endif

    switch (ctx->pc) {
        case 0x79ecd8u: goto label_79ecd8;
        case 0x79ed08u: goto label_79ed08;
        case 0x79ed40u: goto label_79ed40;
        default: break;
    }

    ctx->pc = 0x79ecc0u;

    // 0x79ecc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79ecc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79ecc4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x79ecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x79ecc8: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79ECC8u;
    {
        const bool branch_taken_0x79ecc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x79ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ECC8u;
        // 0x79eccc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ecc8) {
            ctx->pc = 0x79ECE0u;
            goto label_79ece0;
        }
    }
    ctx->pc = 0x79ECD0u;
    // 0x79ecd0: 0xc208fce  jal         func_823F38
    ctx->pc = 0x79ECD0u;
    SET_GPR_U32(ctx, 31, 0x79ECD8u);
    ctx->pc = 0x79ECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79ECD0u;
    // 0x79ecd4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823F38u, 0x79ECD0u, 0x79ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79ECD8u;
label_79ecd8:
    // 0x79ecd8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x79ECD8u;
    {
        const bool branch_taken_0x79ecd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ECD8u;
        // 0x79ecdc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ecd8) {
            ctx->pc = 0x79ED8Cu;
            goto label_79ed8c;
        }
    }
    ctx->pc = 0x79ECE0u;
label_79ece0:
    // 0x79ece0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x79ece0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x79ece4: 0x52982  srl         $a1, $a1, 6
    ctx->pc = 0x79ece4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 6));
    // 0x79ece8: 0x24835600  addiu       $v1, $a0, 0x5600
    ctx->pc = 0x79ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22016));
    // 0x79ecec: 0x94621a98  lhu         $v0, 0x1A98($v1)
    ctx->pc = 0x79ececu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6808)));
    // 0x79ecf0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x79ECF0u;
    {
        const bool branch_taken_0x79ecf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ECF0u;
        // 0x79ecf4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ecf0) {
            ctx->pc = 0x79ED84u;
            goto label_79ed84;
        }
    }
    ctx->pc = 0x79ECF8u;
    // 0x79ecf8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x79ecf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ecfc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x79ecfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ed00: 0x8ce21aa0  lw          $v0, 0x1AA0($a3)
    ctx->pc = 0x79ed00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6816)));
    // 0x79ed04: 0x0  nop
    ctx->pc = 0x79ed04u;
    // NOP
label_79ed08:
    // 0x79ed08: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x79ed08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x79ed0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79ed10: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x79ed10u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x79ed14: 0x54850017  bnel        $a0, $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x79ED14u;
    {
        const bool branch_taken_0x79ed14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x79ed14) {
            ctx->pc = 0x79ED18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79ED14u;
            // 0x79ed18: 0x94e21a98  lhu         $v0, 0x1A98($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79ED74u;
            goto label_79ed74;
        }
    }
    ctx->pc = 0x79ED1Cu;
    // 0x79ed1c: 0x94e21a98  lhu         $v0, 0x1A98($a3)
    ctx->pc = 0x79ed1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6808)));
    // 0x79ed20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x79ed20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x79ed24: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x79ed24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x79ed28: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x79ed28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x79ed2c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x79ED2Cu;
    {
        const bool branch_taken_0x79ed2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ED2Cu;
        // 0x79ed30: 0xa4e21a98  sh          $v0, 0x1A98($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 6808), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ed2c) {
            ctx->pc = 0x79ED6Cu;
            goto label_79ed6c;
        }
    }
    ctx->pc = 0x79ED34u;
    // 0x79ed34: 0x25045600  addiu       $a0, $t0, 0x5600
    ctx->pc = 0x79ed34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 22016));
    // 0x79ed38: 0x8c821aa0  lw          $v0, 0x1AA0($a0)
    ctx->pc = 0x79ed38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6816)));
    // 0x79ed3c: 0x0  nop
    ctx->pc = 0x79ed3cu;
    // NOP
label_79ed40:
    // 0x79ed40: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x79ed40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x79ed44: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x79ed44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x79ed48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79ed48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79ed4c: 0x88620007  lwl         $v0, 0x7($v1)
    ctx->pc = 0x79ed4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x79ed50: 0x98620004  lwr         $v0, 0x4($v1)
    ctx->pc = 0x79ed50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x79ed54: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x79ed54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x79ed58: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x79ed58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x79ed5c: 0x94821a98  lhu         $v0, 0x1A98($a0)
    ctx->pc = 0x79ed5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6808)));
    // 0x79ed60: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x79ed60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79ed64: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x79ED64u;
    {
        const bool branch_taken_0x79ed64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79ed64) {
            ctx->pc = 0x79ED68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79ED64u;
            // 0x79ed68: 0x8c821aa0  lw          $v0, 0x1AA0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6816)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79ED40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79ed40;
        }
    }
    ctx->pc = 0x79ED6Cu;
label_79ed6c:
    // 0x79ed6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79ED6Cu;
    {
        const bool branch_taken_0x79ed6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ED6Cu;
        // 0x79ed70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ed6c) {
            ctx->pc = 0x79ED88u;
            goto label_79ed88;
        }
    }
    ctx->pc = 0x79ED74u;
label_79ed74:
    // 0x79ed74: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x79ed74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x79ed78: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x79ed78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79ed7c: 0x5440ffe2  bnel        $v0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x79ED7Cu;
    {
        const bool branch_taken_0x79ed7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79ed7c) {
            ctx->pc = 0x79ED80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79ED7Cu;
            // 0x79ed80: 0x8ce21aa0  lw          $v0, 0x1AA0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6816)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79ED08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79ed08;
        }
    }
    ctx->pc = 0x79ED84u;
label_79ed84:
    // 0x79ed84: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x79ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_79ed88:
    // 0x79ed88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79ed88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79ed8c:
    // 0x79ed8c: 0x3e00008  jr          $ra
    ctx->pc = 0x79ED8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ED8Cu;
        // 0x79ed90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79ED8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79ED94u;
    // 0x79ed94: 0x0  nop
    ctx->pc = 0x79ed94u;
    // NOP
}
