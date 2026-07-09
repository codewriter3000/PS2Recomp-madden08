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

// Function: FUN_0032a9d0
// Address: 0x32a9d0 - 0x32aa3c
void FUN_0032a9d0_0x32a9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a9d0_0x32a9d0");
#endif

    switch (ctx->pc) {
        case 0x32a9d0u: goto label_32a9d0;
        case 0x32a9d4u: goto label_32a9d4;
        case 0x32a9d8u: goto label_32a9d8;
        case 0x32a9dcu: goto label_32a9dc;
        case 0x32a9e0u: goto label_32a9e0;
        case 0x32a9e4u: goto label_32a9e4;
        case 0x32a9e8u: goto label_32a9e8;
        case 0x32a9ecu: goto label_32a9ec;
        case 0x32a9f0u: goto label_32a9f0;
        case 0x32a9f4u: goto label_32a9f4;
        case 0x32a9f8u: goto label_32a9f8;
        case 0x32a9fcu: goto label_32a9fc;
        case 0x32aa00u: goto label_32aa00;
        case 0x32aa04u: goto label_32aa04;
        case 0x32aa08u: goto label_32aa08;
        case 0x32aa0cu: goto label_32aa0c;
        case 0x32aa10u: goto label_32aa10;
        case 0x32aa14u: goto label_32aa14;
        case 0x32aa18u: goto label_32aa18;
        case 0x32aa1cu: goto label_32aa1c;
        case 0x32aa20u: goto label_32aa20;
        case 0x32aa24u: goto label_32aa24;
        case 0x32aa28u: goto label_32aa28;
        case 0x32aa2cu: goto label_32aa2c;
        case 0x32aa30u: goto label_32aa30;
        case 0x32aa34u: goto label_32aa34;
        case 0x32aa38u: goto label_32aa38;
        default: break;
    }

    ctx->pc = 0x32a9d0u;

label_32a9d0:
    // 0x32a9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32a9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32a9d4:
    // 0x32a9d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32a9d8:
    // 0x32a9d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32a9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32a9dc:
    // 0x32a9dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a9e0:
    // 0x32a9e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32a9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a9e4:
    // 0x32a9e4: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32a9e8:
    // 0x32a9e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32a9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a9ec:
    // 0x32a9ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a9f0:
    // 0x32a9f0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x32a9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a9f4:
    // 0x32a9f4: 0x8cc30060  lw          $v1, 0x60($a2)
    ctx->pc = 0x32a9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_32a9f8:
    // 0x32a9f8: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x32a9f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_32a9fc:
    // 0x32a9fc: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x32a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_32aa00:
    // 0x32aa00: 0x40f809  jalr        $v0
label_32aa04:
    if (ctx->pc == 0x32AA04u) {
        ctx->pc = 0x32AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA00u;
        // 0x32aa04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA08u;
        goto label_32aa08;
    }
    ctx->pc = 0x32AA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AA08u);
        ctx->pc = 0x32AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA00u;
        // 0x32aa04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AA00u, 0x32AA08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AA08u;
label_32aa08:
    // 0x32aa08: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_32aa0c:
    if (ctx->pc == 0x32AA0Cu) {
        ctx->pc = 0x32AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA08u;
        // 0x32aa0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA10u;
        goto label_32aa10;
    }
    ctx->pc = 0x32AA08u;
    {
        const bool branch_taken_0x32aa08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32aa08) {
            ctx->pc = 0x32AA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AA08u;
            // 0x32aa0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AA30u;
            goto label_32aa30;
        }
    }
    ctx->pc = 0x32AA10u;
label_32aa10:
    // 0x32aa10: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_32aa14:
    if (ctx->pc == 0x32AA14u) {
        ctx->pc = 0x32AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA10u;
        // 0x32aa14: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA18u;
        goto label_32aa18;
    }
    ctx->pc = 0x32AA10u;
    {
        const bool branch_taken_0x32aa10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA10u;
        // 0x32aa14: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32aa10) {
            ctx->pc = 0x32AA2Cu;
            goto label_32aa2c;
        }
    }
    ctx->pc = 0x32AA18u;
label_32aa18:
    // 0x32aa18: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x32aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_32aa1c:
    // 0x32aa1c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x32aa1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_32aa20:
    // 0x32aa20: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x32aa20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32aa24:
    // 0x32aa24: 0x60f809  jalr        $v1
label_32aa28:
    if (ctx->pc == 0x32AA28u) {
        ctx->pc = 0x32AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA24u;
        // 0x32aa28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA2Cu;
        goto label_32aa2c;
    }
    ctx->pc = 0x32AA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32AA2Cu);
        ctx->pc = 0x32AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA24u;
        // 0x32aa28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AA24u, 0x32AA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AA2Cu;
label_32aa2c:
    // 0x32aa2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32aa2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32aa30:
    // 0x32aa30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32aa30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32aa34:
    // 0x32aa34: 0x3e00008  jr          $ra
label_32aa38:
    if (ctx->pc == 0x32AA38u) {
        ctx->pc = 0x32AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA34u;
        // 0x32aa38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA3Cu;
        goto label_fallthrough_0x32aa34;
    }
    ctx->pc = 0x32AA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA34u;
        // 0x32aa38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32aa34:
    ctx->pc = 0x32AA3Cu;
}
