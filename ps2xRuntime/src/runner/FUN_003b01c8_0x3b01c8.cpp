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

// Function: FUN_003b01c8
// Address: 0x3b01c8 - 0x3b0228
void FUN_003b01c8_0x3b01c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b01c8_0x3b01c8");
#endif

    switch (ctx->pc) {
        case 0x3b01c8u: goto label_3b01c8;
        case 0x3b01ccu: goto label_3b01cc;
        case 0x3b01d0u: goto label_3b01d0;
        case 0x3b01d4u: goto label_3b01d4;
        case 0x3b01d8u: goto label_3b01d8;
        case 0x3b01dcu: goto label_3b01dc;
        case 0x3b01e0u: goto label_3b01e0;
        case 0x3b01e4u: goto label_3b01e4;
        case 0x3b01e8u: goto label_3b01e8;
        case 0x3b01ecu: goto label_3b01ec;
        case 0x3b01f0u: goto label_3b01f0;
        case 0x3b01f4u: goto label_3b01f4;
        case 0x3b01f8u: goto label_3b01f8;
        case 0x3b01fcu: goto label_3b01fc;
        case 0x3b0200u: goto label_3b0200;
        case 0x3b0204u: goto label_3b0204;
        case 0x3b0208u: goto label_3b0208;
        case 0x3b020cu: goto label_3b020c;
        case 0x3b0210u: goto label_3b0210;
        case 0x3b0214u: goto label_3b0214;
        case 0x3b0218u: goto label_3b0218;
        case 0x3b021cu: goto label_3b021c;
        case 0x3b0220u: goto label_3b0220;
        case 0x3b0224u: goto label_3b0224;
        default: break;
    }

    ctx->pc = 0x3b01c8u;

label_3b01c8:
    // 0x3b01c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b01c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b01cc:
    // 0x3b01cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b01ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b01d0:
    // 0x3b01d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b01d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b01d4:
    // 0x3b01d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b01d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b01d8:
    // 0x3b01d8: 0x8e07003c  lw          $a3, 0x3C($s0)
    ctx->pc = 0x3b01d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3b01dc:
    // 0x3b01dc: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_3b01e0:
    if (ctx->pc == 0x3B01E0u) {
        ctx->pc = 0x3B01E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01DCu;
        // 0x3b01e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B01E4u;
        goto label_3b01e4;
    }
    ctx->pc = 0x3B01DCu;
    {
        const bool branch_taken_0x3b01dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B01E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01DCu;
        // 0x3b01e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b01dc) {
            ctx->pc = 0x3B0200u;
            goto label_3b0200;
        }
    }
    ctx->pc = 0x3B01E4u;
label_3b01e4:
    // 0x3b01e4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3b01e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3b01e8:
    // 0x3b01e8: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x3b01e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3b01ec:
    // 0x3b01ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b01ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b01f0:
    // 0x3b01f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b01f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b01f4:
    // 0x3b01f4: 0x60f809  jalr        $v1
label_3b01f8:
    if (ctx->pc == 0x3B01F8u) {
        ctx->pc = 0x3B01F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01F4u;
        // 0x3b01f8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B01FCu;
        goto label_3b01fc;
    }
    ctx->pc = 0x3B01F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B01FCu);
        ctx->pc = 0x3B01F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01F4u;
        // 0x3b01f8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B01F4u, 0x3B01FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B01FCu;
label_3b01fc:
    // 0x3b01fc: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3b01fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3b0200:
    // 0x3b0200: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3b0200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3b0204:
    // 0x3b0204: 0xc115d5a  jal         func_457568
label_3b0208:
    if (ctx->pc == 0x3B0208u) {
        ctx->pc = 0x3B0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0204u;
        // 0x3b0208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B020Cu;
        goto label_3b020c;
    }
    ctx->pc = 0x3B0204u;
    SET_GPR_U32(ctx, 31, 0x3B020Cu);
    ctx->pc = 0x3B0208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0204u;
    // 0x3b0208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B0204u, 0x3B020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B020Cu;
label_3b020c:
    // 0x3b020c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b020cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b0210:
    // 0x3b0210: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3b0210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3b0214:
    // 0x3b0214: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x3b0214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
label_3b0218:
    // 0x3b0218: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b0218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b021c:
    // 0x3b021c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b021cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0220:
    // 0x3b0220: 0x3e00008  jr          $ra
label_3b0224:
    if (ctx->pc == 0x3B0224u) {
        ctx->pc = 0x3B0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0220u;
        // 0x3b0224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0228u;
        goto label_fallthrough_0x3b0220;
    }
    ctx->pc = 0x3B0220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0220u;
        // 0x3b0224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b0220:
    ctx->pc = 0x3B0228u;
}
