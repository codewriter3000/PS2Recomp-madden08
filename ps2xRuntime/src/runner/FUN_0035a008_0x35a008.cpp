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

// Function: FUN_0035a008
// Address: 0x35a008 - 0x35a060
void FUN_0035a008_0x35a008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a008_0x35a008");
#endif

    switch (ctx->pc) {
        case 0x35a008u: goto label_35a008;
        case 0x35a00cu: goto label_35a00c;
        case 0x35a010u: goto label_35a010;
        case 0x35a014u: goto label_35a014;
        case 0x35a018u: goto label_35a018;
        case 0x35a01cu: goto label_35a01c;
        case 0x35a020u: goto label_35a020;
        case 0x35a024u: goto label_35a024;
        case 0x35a028u: goto label_35a028;
        case 0x35a02cu: goto label_35a02c;
        case 0x35a030u: goto label_35a030;
        case 0x35a034u: goto label_35a034;
        case 0x35a038u: goto label_35a038;
        case 0x35a03cu: goto label_35a03c;
        case 0x35a040u: goto label_35a040;
        case 0x35a044u: goto label_35a044;
        case 0x35a048u: goto label_35a048;
        case 0x35a04cu: goto label_35a04c;
        case 0x35a050u: goto label_35a050;
        case 0x35a054u: goto label_35a054;
        case 0x35a058u: goto label_35a058;
        case 0x35a05cu: goto label_35a05c;
        default: break;
    }

    ctx->pc = 0x35a008u;

label_35a008:
    // 0x35a008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35a008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35a00c:
    // 0x35a00c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a010:
    // 0x35a010: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x35a010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35a014:
    // 0x35a014: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
label_35a018:
    if (ctx->pc == 0x35A018u) {
        ctx->pc = 0x35A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A014u;
        // 0x35a018: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A01Cu;
        goto label_35a01c;
    }
    ctx->pc = 0x35A014u;
    {
        const bool branch_taken_0x35a014 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A014u;
        // 0x35a018: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a014) {
            ctx->pc = 0x35A054u;
            goto label_35a054;
        }
    }
    ctx->pc = 0x35A01Cu;
label_35a01c:
    // 0x35a01c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x35a01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_35a020:
    // 0x35a020: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_35a024:
    if (ctx->pc == 0x35A024u) {
        ctx->pc = 0x35A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A020u;
        // 0x35a024: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A028u;
        goto label_35a028;
    }
    ctx->pc = 0x35A020u;
    {
        const bool branch_taken_0x35a020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A020u;
        // 0x35a024: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a020) {
            ctx->pc = 0x35A040u;
            goto label_35a040;
        }
    }
    ctx->pc = 0x35A028u;
label_35a028:
    // 0x35a028: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35a028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35a02c:
    // 0x35a02c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35a030:
    // 0x35a030: 0x60f809  jalr        $v1
label_35a034:
    if (ctx->pc == 0x35A034u) {
        ctx->pc = 0x35A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A030u;
        // 0x35a034: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A038u;
        goto label_35a038;
    }
    ctx->pc = 0x35A030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A038u);
        ctx->pc = 0x35A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A030u;
        // 0x35a034: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A030u, 0x35A038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A038u;
label_35a038:
    // 0x35a038: 0x10000006  b           . + 4 + (0x6 << 2)
label_35a03c:
    if (ctx->pc == 0x35A03Cu) {
        ctx->pc = 0x35A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A038u;
        // 0x35a03c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A040u;
        goto label_35a040;
    }
    ctx->pc = 0x35A038u;
    {
        const bool branch_taken_0x35a038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A038u;
        // 0x35a03c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a038) {
            ctx->pc = 0x35A054u;
            goto label_35a054;
        }
    }
    ctx->pc = 0x35A040u;
label_35a040:
    // 0x35a040: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35a040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35a044:
    // 0x35a044: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35a044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35a048:
    // 0x35a048: 0x60f809  jalr        $v1
label_35a04c:
    if (ctx->pc == 0x35A04Cu) {
        ctx->pc = 0x35A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A048u;
        // 0x35a04c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A050u;
        goto label_35a050;
    }
    ctx->pc = 0x35A048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A050u);
        ctx->pc = 0x35A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A048u;
        // 0x35a04c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A048u, 0x35A050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A050u;
label_35a050:
    // 0x35a050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a054:
    // 0x35a054: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x35a054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a058:
    // 0x35a058: 0x3e00008  jr          $ra
label_35a05c:
    if (ctx->pc == 0x35A05Cu) {
        ctx->pc = 0x35A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A058u;
        // 0x35a05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A060u;
        goto label_fallthrough_0x35a058;
    }
    ctx->pc = 0x35A058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A058u;
        // 0x35a05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35a058:
    ctx->pc = 0x35A060u;
}
