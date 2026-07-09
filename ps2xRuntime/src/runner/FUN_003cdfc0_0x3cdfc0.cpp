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

// Function: FUN_003cdfc0
// Address: 0x3cdfc0 - 0x3ce028
void FUN_003cdfc0_0x3cdfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cdfc0_0x3cdfc0");
#endif

    switch (ctx->pc) {
        case 0x3cdfc0u: goto label_3cdfc0;
        case 0x3cdfc4u: goto label_3cdfc4;
        case 0x3cdfc8u: goto label_3cdfc8;
        case 0x3cdfccu: goto label_3cdfcc;
        case 0x3cdfd0u: goto label_3cdfd0;
        case 0x3cdfd4u: goto label_3cdfd4;
        case 0x3cdfd8u: goto label_3cdfd8;
        case 0x3cdfdcu: goto label_3cdfdc;
        case 0x3cdfe0u: goto label_3cdfe0;
        case 0x3cdfe4u: goto label_3cdfe4;
        case 0x3cdfe8u: goto label_3cdfe8;
        case 0x3cdfecu: goto label_3cdfec;
        case 0x3cdff0u: goto label_3cdff0;
        case 0x3cdff4u: goto label_3cdff4;
        case 0x3cdff8u: goto label_3cdff8;
        case 0x3cdffcu: goto label_3cdffc;
        case 0x3ce000u: goto label_3ce000;
        case 0x3ce004u: goto label_3ce004;
        case 0x3ce008u: goto label_3ce008;
        case 0x3ce00cu: goto label_3ce00c;
        case 0x3ce010u: goto label_3ce010;
        case 0x3ce014u: goto label_3ce014;
        case 0x3ce018u: goto label_3ce018;
        case 0x3ce01cu: goto label_3ce01c;
        case 0x3ce020u: goto label_3ce020;
        case 0x3ce024u: goto label_3ce024;
        default: break;
    }

    ctx->pc = 0x3cdfc0u;

label_3cdfc0:
    // 0x3cdfc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cdfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cdfc4:
    // 0x3cdfc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cdfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cdfc8:
    // 0x3cdfc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cdfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cdfcc:
    // 0x3cdfcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cdfccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cdfd0:
    // 0x3cdfd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cdfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cdfd4:
    // 0x3cdfd4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cdfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cdfd8:
    // 0x3cdfd8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cdfdc:
    if (ctx->pc == 0x3CDFDCu) {
        ctx->pc = 0x3CDFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDFD8u;
        // 0x3cdfdc: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDFE0u;
        goto label_3cdfe0;
    }
    ctx->pc = 0x3CDFD8u;
    {
        const bool branch_taken_0x3cdfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDFD8u;
        // 0x3cdfdc: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdfd8) {
            ctx->pc = 0x3CE000u;
            goto label_3ce000;
        }
    }
    ctx->pc = 0x3CDFE0u;
label_3cdfe0:
    // 0x3cdfe0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cdfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cdfe4:
    // 0x3cdfe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cdfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdfe8:
    // 0x3cdfe8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cdfe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdfec:
    // 0x3cdfec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cdfecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cdff0:
    // 0x3cdff0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cdff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cdff4:
    // 0x3cdff4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cdff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cdff8:
    // 0x3cdff8: 0x60f809  jalr        $v1
label_3cdffc:
    if (ctx->pc == 0x3CDFFCu) {
        ctx->pc = 0x3CDFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDFF8u;
        // 0x3cdffc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE000u;
        goto label_3ce000;
    }
    ctx->pc = 0x3CDFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE000u);
        ctx->pc = 0x3CDFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDFF8u;
        // 0x3cdffc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDFF8u, 0x3CE000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE000u;
label_3ce000:
    // 0x3ce000: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3ce004:
    if (ctx->pc == 0x3CE004u) {
        ctx->pc = 0x3CE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE000u;
        // 0x3ce004: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE008u;
        goto label_3ce008;
    }
    ctx->pc = 0x3CE000u;
    {
        const bool branch_taken_0x3ce000 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE000u;
        // 0x3ce004: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce000) {
            ctx->pc = 0x3CE014u;
            goto label_3ce014;
        }
    }
    ctx->pc = 0x3CE008u;
label_3ce008:
    // 0x3ce008: 0xc115d3c  jal         func_4574F0
label_3ce00c:
    if (ctx->pc == 0x3CE00Cu) {
        ctx->pc = 0x3CE00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE008u;
        // 0x3ce00c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE010u;
        goto label_3ce010;
    }
    ctx->pc = 0x3CE008u;
    SET_GPR_U32(ctx, 31, 0x3CE010u);
    ctx->pc = 0x3CE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE008u;
    // 0x3ce00c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE008u, 0x3CE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE010u;
label_3ce010:
    // 0x3ce010: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3ce010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ce014:
    // 0x3ce014: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ce014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce018:
    // 0x3ce018: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ce018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce01c:
    // 0x3ce01c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce020:
    // 0x3ce020: 0x3e00008  jr          $ra
label_3ce024:
    if (ctx->pc == 0x3CE024u) {
        ctx->pc = 0x3CE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE020u;
        // 0x3ce024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE028u;
        goto label_fallthrough_0x3ce020;
    }
    ctx->pc = 0x3CE020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE020u;
        // 0x3ce024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce020:
    ctx->pc = 0x3CE028u;
}
