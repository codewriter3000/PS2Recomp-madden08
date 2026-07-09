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

// Function: sub_00581620
// Address: 0x581620 - 0x581698
void sub_00581620_0x581620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00581620_0x581620");
#endif

    ctx->pc = 0x581620u;

    // 0x581620: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x581620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x581624: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x581624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x581628: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x581628u;
    {
        const bool branch_taken_0x581628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x581628) {
            ctx->pc = 0x58168Cu;
            goto label_58168c;
        }
    }
    ctx->pc = 0x581630u;
    // 0x581630: 0x8483011e  lh          $v1, 0x11E($a0)
    ctx->pc = 0x581630u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x581634: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x581634u;
    {
        const bool branch_taken_0x581634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x581634) {
            ctx->pc = 0x58168Cu;
            goto label_58168c;
        }
    }
    ctx->pc = 0x58163Cu;
    // 0x58163c: 0x8c820110  lw          $v0, 0x110($a0)
    ctx->pc = 0x58163cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x581640: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x581640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x581644: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x581644u;
    {
        const bool branch_taken_0x581644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x581648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581644u;
        // 0x581648: 0x8c850114  lw          $a1, 0x114($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581644) {
            ctx->pc = 0x58168Cu;
            goto label_58168c;
        }
    }
    ctx->pc = 0x58164Cu;
    // 0x58164c: 0x9484011c  lhu         $a0, 0x11C($a0)
    ctx->pc = 0x58164cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 284)));
    // 0x581650: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x581650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x581654: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x581654u;
    {
        const bool branch_taken_0x581654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x581658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581654u;
        // 0x581658: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581654) {
            ctx->pc = 0x581684u;
            goto label_581684;
        }
    }
    ctx->pc = 0x58165Cu;
    // 0x58165c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x58165cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x581660: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x581660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x581664: 0x24420960  addiu       $v0, $v0, 0x960
    ctx->pc = 0x581664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2400));
    // 0x581668: 0x42383  sra         $a0, $a0, 14
    ctx->pc = 0x581668u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 14));
    // 0x58166c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x58166cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x581670: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x581670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x581674: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x581674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x581678: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x581678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x58167c: 0x3e00008  jr          $ra
    ctx->pc = 0x58167Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58167Cu;
        // 0x581680: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58167Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581684u;
label_581684:
    // 0x581684: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x581684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x581688: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x581688u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_58168c:
    // 0x58168c: 0x3e00008  jr          $ra
    ctx->pc = 0x58168Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58168Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581694u;
    // 0x581694: 0x0  nop
    ctx->pc = 0x581694u;
    // NOP
}
