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

// Function: sub_0074D048
// Address: 0x74d048 - 0x74d168
void sub_0074D048_0x74d048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074D048_0x74d048");
#endif

    switch (ctx->pc) {
        case 0x74d058u: goto label_74d058;
        case 0x74d080u: goto label_74d080;
        case 0x74d090u: goto label_74d090;
        case 0x74d0f4u: goto label_74d0f4;
        case 0x74d144u: goto label_74d144;
        case 0x74d150u: goto label_74d150;
        default: break;
    }

    ctx->pc = 0x74d048u;

    // 0x74d048: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74d048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74d04c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74d04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74d050: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x74D050u;
    SET_GPR_U32(ctx, 31, 0x74D058u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x74D050u, 0x74D058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D058u;
label_74d058:
    // 0x74d058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74d058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74d05c: 0x3e00008  jr          $ra
    ctx->pc = 0x74D05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D05Cu;
        // 0x74d060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74D05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74D064u;
    // 0x74d064: 0x0  nop
    ctx->pc = 0x74d064u;
    // NOP
    // 0x74d068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x74d068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x74d06c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x74d06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x74d070: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x74d070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x74d074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74d074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74d078: 0xc1f84ae  jal         func_7E12B8
    ctx->pc = 0x74D078u;
    SET_GPR_U32(ctx, 31, 0x74D080u);
    ctx->pc = 0x7E12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E12B8u, 0x74D078u, 0x74D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D080u;
label_74d080:
    // 0x74d080: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74D080u;
    {
        const bool branch_taken_0x74d080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D080u;
        // 0x74d084: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d080) {
            ctx->pc = 0x74D098u;
            goto label_74d098;
        }
    }
    ctx->pc = 0x74D088u;
    // 0x74d088: 0xc1f84ee  jal         func_7E13B8
    ctx->pc = 0x74D088u;
    SET_GPR_U32(ctx, 31, 0x74D090u);
    ctx->pc = 0x7E13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E13B8u, 0x74D088u, 0x74D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D090u;
label_74d090:
    // 0x74d090: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x74D090u;
    {
        const bool branch_taken_0x74d090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D090u;
        // 0x74d094: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d090) {
            ctx->pc = 0x74D154u;
            goto label_74d154;
        }
    }
    ctx->pc = 0x74D098u;
label_74d098:
    // 0x74d098: 0x245018d0  addiu       $s0, $v0, 0x18D0
    ctx->pc = 0x74d098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 6352));
    // 0x74d09c: 0x920401c6  lbu         $a0, 0x1C6($s0)
    ctx->pc = 0x74d09cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 454)));
    // 0x74d0a0: 0x1080002b  beqz        $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x74D0A0u;
    {
        const bool branch_taken_0x74d0a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x74D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D0A0u;
        // 0x74d0a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d0a0) {
            ctx->pc = 0x74D150u;
            goto label_74d150;
        }
    }
    ctx->pc = 0x74D0A8u;
    // 0x74d0a8: 0x960201c2  lhu         $v0, 0x1C2($s0)
    ctx->pc = 0x74d0a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 450)));
    // 0x74d0ac: 0x960301c0  lhu         $v1, 0x1C0($s0)
    ctx->pc = 0x74d0acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x74d0b0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x74d0b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x74d0b4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x74D0B4u;
    {
        const bool branch_taken_0x74d0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D0B4u;
        // 0x74d0b8: 0x262518d0  addiu       $a1, $s1, 0x18D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d0b4) {
            ctx->pc = 0x74D0FCu;
            goto label_74d0fc;
        }
    }
    ctx->pc = 0x74D0BCu;
    // 0x74d0bc: 0x920201c5  lbu         $v0, 0x1C5($s0)
    ctx->pc = 0x74d0bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 453)));
    // 0x74d0c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x74d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x74d0c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x74d0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x74d0c8: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x74d0c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x74d0cc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x74D0CCu;
    {
        const bool branch_taken_0x74d0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x74D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D0CCu;
        // 0x74d0d0: 0xa20201c5  sb          $v0, 0x1C5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 453), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d0cc) {
            ctx->pc = 0x74D0D8u;
            goto label_74d0d8;
        }
    }
    ctx->pc = 0x74D0D4u;
    // 0x74d0d4: 0xa20001c5  sb          $zero, 0x1C5($s0)
    ctx->pc = 0x74d0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 453), (uint8_t)GPR_U32(ctx, 0));
label_74d0d8:
    // 0x74d0d8: 0x920201c5  lbu         $v0, 0x1C5($s0)
    ctx->pc = 0x74d0d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 453)));
    // 0x74d0dc: 0x260400f0  addiu       $a0, $s0, 0xF0
    ctx->pc = 0x74d0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x74d0e0: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x74d0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x74d0e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x74d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x74d0e8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x74d0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d0ec: 0xc1d353e  jal         func_74D4F8
    ctx->pc = 0x74D0ECu;
    SET_GPR_U32(ctx, 31, 0x74D0F4u);
    ctx->pc = 0x74D0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D0ECu;
    // 0x74d0f0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D4F8u, 0x74D0ECu, 0x74D0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D0F4u;
label_74d0f4:
    // 0x74d0f4: 0xa60001c2  sh          $zero, 0x1C2($s0)
    ctx->pc = 0x74d0f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 450), (uint16_t)GPR_U32(ctx, 0));
    // 0x74d0f8: 0x262518d0  addiu       $a1, $s1, 0x18D0
    ctx->pc = 0x74d0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6352));
label_74d0fc:
    // 0x74d0fc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x74d0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x74d100: 0x94a301c2  lhu         $v1, 0x1C2($a1)
    ctx->pc = 0x74d100u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 450)));
    // 0x74d104: 0x34849000  ori         $a0, $a0, 0x9000
    ctx->pc = 0x74d104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    // 0x74d108: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x74d108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x74d10c: 0xa4a301c2  sh          $v1, 0x1C2($a1)
    ctx->pc = 0x74d10cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 450), (uint16_t)GPR_U32(ctx, 3));
    // 0x74d110: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x74d110u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x74d114: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x74d114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x74d118: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x74D118u;
    {
        const bool branch_taken_0x74d118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D118u;
        // 0x74d11c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d118) {
            ctx->pc = 0x74D154u;
            goto label_74d154;
        }
    }
    ctx->pc = 0x74D120u;
    // 0x74d120: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x74d120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x74d124: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x74d124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x74d128: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x74d128u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x74d12c: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x74d12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x74d130: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x74D130u;
    {
        const bool branch_taken_0x74d130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x74D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D130u;
        // 0x74d134: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d130) {
            ctx->pc = 0x74D158u;
            goto label_74d158;
        }
    }
    ctx->pc = 0x74D138u;
    // 0x74d138: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x74d138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x74d13c: 0xc1ecc94  jal         func_7B3250
    ctx->pc = 0x74D13Cu;
    SET_GPR_U32(ctx, 31, 0x74D144u);
    ctx->pc = 0x74D140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D13Cu;
    // 0x74d140: 0x2484a100  addiu       $a0, $a0, -0x5F00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3250u, 0x74D13Cu, 0x74D144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D144u;
label_74d144:
    // 0x74d144: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x74d144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d148: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x74D148u;
    SET_GPR_U32(ctx, 31, 0x74D150u);
    ctx->pc = 0x74D14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D148u;
    // 0x74d14c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x74D148u, 0x74D150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D150u;
label_74d150:
    // 0x74d150: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x74d150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_74d154:
    // 0x74d154: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x74d154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_74d158:
    // 0x74d158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74d158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74d15c: 0x3e00008  jr          $ra
    ctx->pc = 0x74D15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D15Cu;
        // 0x74d160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74D15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74D164u;
    // 0x74d164: 0x0  nop
    ctx->pc = 0x74d164u;
    // NOP
}
