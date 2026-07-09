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

// Function: sub_005663D0
// Address: 0x5663d0 - 0x5664b0
void sub_005663D0_0x5663d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005663D0_0x5663d0");
#endif

    switch (ctx->pc) {
        case 0x566410u: goto label_566410;
        case 0x566424u: goto label_566424;
        default: break;
    }

    ctx->pc = 0x5663d0u;

    // 0x5663d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5663d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5663d4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5663d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5663d8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5663d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5663dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5663dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5663e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5663e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5663e4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5663e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5663e8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5663e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5663ec: 0x27939190  addiu       $s3, $gp, -0x6E70
    ctx->pc = 0x5663ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939024));
    // 0x5663f0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5663f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5663f4: 0x279491a0  addiu       $s4, $gp, -0x6E60
    ctx->pc = 0x5663f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939040));
    // 0x5663f8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5663f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5663fc: 0x2415000f  addiu       $s5, $zero, 0xF
    ctx->pc = 0x5663fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x566400: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x566400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x566404: 0x27969198  addiu       $s6, $gp, -0x6E68
    ctx->pc = 0x566404u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939032));
    // 0x566408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x566408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56640c: 0x2168821  addu        $s1, $s0, $s6
    ctx->pc = 0x56640cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
label_566410:
    // 0x566410: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x566410u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x566414: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x566414u;
    {
        const bool branch_taken_0x566414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x566418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566414u;
        // 0x566418: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566414) {
            ctx->pc = 0x566470u;
            goto label_566470;
        }
    }
    ctx->pc = 0x56641Cu;
    // 0x56641c: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x56641Cu;
    SET_GPR_U32(ctx, 31, 0x566424u);
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x56641Cu, 0x566424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566424u;
label_566424:
    // 0x566424: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x566424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x566428: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x566428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56642c: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x56642cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x566430: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x566430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x566434: 0x1455000b  bne         $v0, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x566434u;
    {
        const bool branch_taken_0x566434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x566438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566434u;
        // 0x566438: 0x2131821  addu        $v1, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566434) {
            ctx->pc = 0x566464u;
            goto label_566464;
        }
    }
    ctx->pc = 0x56643Cu;
    // 0x56643c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x56643cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x566440: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x566440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566444: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x566444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x566448: 0x2c43001e  sltiu       $v1, $v0, 0x1E
    ctx->pc = 0x566448u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x56644c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x56644Cu;
    {
        const bool branch_taken_0x56644c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x566450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56644Cu;
        // 0x566450: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56644c) {
            ctx->pc = 0x566470u;
            goto label_566470;
        }
    }
    ctx->pc = 0x566454u;
    // 0x566454: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x566454u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x566458: 0xa0920000  sb          $s2, 0x0($a0)
    ctx->pc = 0x566458u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x56645c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56645Cu;
    {
        const bool branch_taken_0x56645c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56645Cu;
        // 0x566460: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56645c) {
            ctx->pc = 0x566470u;
            goto label_566470;
        }
    }
    ctx->pc = 0x566464u;
label_566464:
    // 0x566464: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x566464u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x566468: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x566468u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x56646c: 0xa0720000  sb          $s2, 0x0($v1)
    ctx->pc = 0x56646cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 18));
label_566470:
    // 0x566470: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x566470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x566474: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x566474u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x566478: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x566478u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x56647c: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x56647Cu;
    {
        const bool branch_taken_0x56647c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x566480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56647Cu;
        // 0x566480: 0x2168821  addu        $s1, $s0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56647c) {
            ctx->pc = 0x566410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_566410;
        }
    }
    ctx->pc = 0x566484u;
    // 0x566484: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x566484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x566488: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x566488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x56648c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x56648cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x566490: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x566490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x566494: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x566494u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x566498: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x566498u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56649c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x56649cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5664a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5664a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5664a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5664A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5664A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5664A4u;
        // 0x5664a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5664A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5664ACu;
    // 0x5664ac: 0x0  nop
    ctx->pc = 0x5664acu;
    // NOP
}
