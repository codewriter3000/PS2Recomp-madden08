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

// Function: sub_003DA9D0
// Address: 0x3da9d0 - 0x3daa60
void sub_003DA9D0_0x3da9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DA9D0_0x3da9d0");
#endif

    switch (ctx->pc) {
        case 0x3da9d0u: goto label_3da9d0;
        case 0x3da9d4u: goto label_3da9d4;
        case 0x3da9d8u: goto label_3da9d8;
        case 0x3da9dcu: goto label_3da9dc;
        case 0x3da9e0u: goto label_3da9e0;
        case 0x3da9e4u: goto label_3da9e4;
        case 0x3da9e8u: goto label_3da9e8;
        case 0x3da9ecu: goto label_3da9ec;
        case 0x3da9f0u: goto label_3da9f0;
        case 0x3da9f4u: goto label_3da9f4;
        case 0x3da9f8u: goto label_3da9f8;
        case 0x3da9fcu: goto label_3da9fc;
        case 0x3daa00u: goto label_3daa00;
        case 0x3daa04u: goto label_3daa04;
        case 0x3daa08u: goto label_3daa08;
        case 0x3daa0cu: goto label_3daa0c;
        case 0x3daa10u: goto label_3daa10;
        case 0x3daa14u: goto label_3daa14;
        case 0x3daa18u: goto label_3daa18;
        case 0x3daa1cu: goto label_3daa1c;
        case 0x3daa20u: goto label_3daa20;
        case 0x3daa24u: goto label_3daa24;
        case 0x3daa28u: goto label_3daa28;
        case 0x3daa2cu: goto label_3daa2c;
        case 0x3daa30u: goto label_3daa30;
        case 0x3daa34u: goto label_3daa34;
        case 0x3daa38u: goto label_3daa38;
        case 0x3daa3cu: goto label_3daa3c;
        case 0x3daa40u: goto label_3daa40;
        case 0x3daa44u: goto label_3daa44;
        case 0x3daa48u: goto label_3daa48;
        case 0x3daa4cu: goto label_3daa4c;
        case 0x3daa50u: goto label_3daa50;
        case 0x3daa54u: goto label_3daa54;
        case 0x3daa58u: goto label_3daa58;
        case 0x3daa5cu: goto label_3daa5c;
        default: break;
    }

    ctx->pc = 0x3da9d0u;

label_3da9d0:
    // 0x3da9d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3da9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3da9d4:
    // 0x3da9d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3da9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3da9d8:
    // 0x3da9d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3da9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3da9dc:
    // 0x3da9dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3da9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3da9e0:
    // 0x3da9e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3da9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3da9e4:
    // 0x3da9e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3da9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3da9e8:
    // 0x3da9e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3da9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3da9ec:
    // 0x3da9ec: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3da9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3da9f0:
    // 0x3da9f0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3da9f4:
    if (ctx->pc == 0x3DA9F4u) {
        ctx->pc = 0x3DA9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA9F0u;
        // 0x3da9f4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA9F8u;
        goto label_3da9f8;
    }
    ctx->pc = 0x3DA9F0u;
    {
        const bool branch_taken_0x3da9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA9F0u;
        // 0x3da9f4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da9f0) {
            ctx->pc = 0x3DAA34u;
            goto label_3daa34;
        }
    }
    ctx->pc = 0x3DA9F8u;
label_3da9f8:
    // 0x3da9f8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x3da9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3da9fc:
    // 0x3da9fc: 0x50d1000e  beql        $a2, $s1, . + 4 + (0xE << 2)
label_3daa00:
    if (ctx->pc == 0x3DAA00u) {
        ctx->pc = 0x3DAA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA9FCu;
        // 0x3daa00: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAA04u;
        goto label_3daa04;
    }
    ctx->pc = 0x3DA9FCu;
    {
        const bool branch_taken_0x3da9fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 17));
        if (branch_taken_0x3da9fc) {
            ctx->pc = 0x3DAA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA9FCu;
            // 0x3daa00: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAA38u;
            goto label_3daa38;
        }
    }
    ctx->pc = 0x3DAA04u;
label_3daa04:
    // 0x3daa04: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3daa04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3daa08:
    // 0x3daa08: 0x40f809  jalr        $v0
label_3daa0c:
    if (ctx->pc == 0x3DAA0Cu) {
        ctx->pc = 0x3DAA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAA08u;
        // 0x3daa0c: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAA10u;
        goto label_3daa10;
    }
    ctx->pc = 0x3DAA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3DAA10u);
        ctx->pc = 0x3DAA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAA08u;
        // 0x3daa0c: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAA08u, 0x3DAA10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DAA10u;
label_3daa10:
    // 0x3daa10: 0x5c400009  bgtzl       $v0, . + 4 + (0x9 << 2)
label_3daa14:
    if (ctx->pc == 0x3DAA14u) {
        ctx->pc = 0x3DAA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAA10u;
        // 0x3daa14: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAA18u;
        goto label_3daa18;
    }
    ctx->pc = 0x3DAA10u;
    {
        const bool branch_taken_0x3daa10 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x3daa10) {
            ctx->pc = 0x3DAA14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAA10u;
            // 0x3daa14: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAA38u;
            goto label_3daa38;
        }
    }
    ctx->pc = 0x3DAA18u;
label_3daa18:
    // 0x3daa18: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3daa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3daa1c:
    // 0x3daa1c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3daa1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3daa20:
    // 0x3daa20: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3daa20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3daa24:
    // 0x3daa24: 0x40f809  jalr        $v0
label_3daa28:
    if (ctx->pc == 0x3DAA28u) {
        ctx->pc = 0x3DAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAA24u;
        // 0x3daa28: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAA2Cu;
        goto label_3daa2c;
    }
    ctx->pc = 0x3DAA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3DAA2Cu);
        ctx->pc = 0x3DAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAA24u;
        // 0x3daa28: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAA24u, 0x3DAA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DAA2Cu;
label_3daa2c:
    // 0x3daa2c: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
label_3daa30:
    if (ctx->pc == 0x3DAA30u) {
        ctx->pc = 0x3DAA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAA2Cu;
        // 0x3daa30: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAA34u;
        goto label_3daa34;
    }
    ctx->pc = 0x3DAA2Cu;
    {
        const bool branch_taken_0x3daa2c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3daa2c) {
            ctx->pc = 0x3DAA30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAA2Cu;
            // 0x3daa30: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAA44u;
            goto label_3daa44;
        }
    }
    ctx->pc = 0x3DAA34u;
label_3daa34:
    // 0x3daa34: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3daa34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3daa38:
    // 0x3daa38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3daa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3daa3c:
    // 0x3daa3c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3daa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_3daa40:
    // 0x3daa40: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x3daa40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
label_3daa44:
    // 0x3daa44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3daa44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3daa48:
    // 0x3daa48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3daa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3daa4c:
    // 0x3daa4c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3daa4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3daa50:
    // 0x3daa50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3daa50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3daa54:
    // 0x3daa54: 0x3e00008  jr          $ra
label_3daa58:
    if (ctx->pc == 0x3DAA58u) {
        ctx->pc = 0x3DAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAA54u;
        // 0x3daa58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAA5Cu;
        goto label_3daa5c;
    }
    ctx->pc = 0x3DAA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAA54u;
        // 0x3daa58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAA5Cu;
label_3daa5c:
    // 0x3daa5c: 0x0  nop
    ctx->pc = 0x3daa5cu;
    // NOP
}
