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

// Function: FUN_003717e8
// Address: 0x3717e8 - 0x371854
void FUN_003717e8_0x3717e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003717e8_0x3717e8");
#endif

    switch (ctx->pc) {
        case 0x3717e8u: goto label_3717e8;
        case 0x3717ecu: goto label_3717ec;
        case 0x3717f0u: goto label_3717f0;
        case 0x3717f4u: goto label_3717f4;
        case 0x3717f8u: goto label_3717f8;
        case 0x3717fcu: goto label_3717fc;
        case 0x371800u: goto label_371800;
        case 0x371804u: goto label_371804;
        case 0x371808u: goto label_371808;
        case 0x37180cu: goto label_37180c;
        case 0x371810u: goto label_371810;
        case 0x371814u: goto label_371814;
        case 0x371818u: goto label_371818;
        case 0x37181cu: goto label_37181c;
        case 0x371820u: goto label_371820;
        case 0x371824u: goto label_371824;
        case 0x371828u: goto label_371828;
        case 0x37182cu: goto label_37182c;
        case 0x371830u: goto label_371830;
        case 0x371834u: goto label_371834;
        case 0x371838u: goto label_371838;
        case 0x37183cu: goto label_37183c;
        case 0x371840u: goto label_371840;
        case 0x371844u: goto label_371844;
        case 0x371848u: goto label_371848;
        case 0x37184cu: goto label_37184c;
        case 0x371850u: goto label_371850;
        default: break;
    }

    ctx->pc = 0x3717e8u;

label_3717e8:
    // 0x3717e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3717e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3717ec:
    // 0x3717ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3717ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3717f0:
    // 0x3717f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3717f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3717f4:
    // 0x3717f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3717f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3717f8:
    // 0x3717f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3717f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3717fc:
    // 0x3717fc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3717fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_371800:
    // 0x371800: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x371800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_371804:
    // 0x371804: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x371804u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_371808:
    // 0x371808: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x371808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_37180c:
    // 0x37180c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_371810:
    if (ctx->pc == 0x371810u) {
        ctx->pc = 0x371810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37180Cu;
        // 0x371810: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371814u;
        goto label_371814;
    }
    ctx->pc = 0x37180Cu;
    {
        const bool branch_taken_0x37180c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x371810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37180Cu;
        // 0x371810: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37180c) {
            ctx->pc = 0x371834u;
            goto label_371834;
        }
    }
    ctx->pc = 0x371814u;
label_371814:
    // 0x371814: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x371814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371818:
    // 0x371818: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_37181c:
    if (ctx->pc == 0x37181Cu) {
        ctx->pc = 0x37181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371818u;
        // 0x37181c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371820u;
        goto label_371820;
    }
    ctx->pc = 0x371818u;
    {
        const bool branch_taken_0x371818 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x37181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371818u;
        // 0x37181c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371818) {
            ctx->pc = 0x371834u;
            goto label_371834;
        }
    }
    ctx->pc = 0x371820u;
label_371820:
    // 0x371820: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371824:
    // 0x371824: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371828:
    // 0x371828: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37182c:
    // 0x37182c: 0x60f809  jalr        $v1
label_371830:
    if (ctx->pc == 0x371830u) {
        ctx->pc = 0x371830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37182Cu;
        // 0x371830: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371834u;
        goto label_371834;
    }
    ctx->pc = 0x37182Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371834u);
        ctx->pc = 0x371830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37182Cu;
        // 0x371830: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37182Cu, 0x371834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371834u;
label_371834:
    // 0x371834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x371834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371838:
    // 0x371838: 0xc0dcc22  jal         func_373088
label_37183c:
    if (ctx->pc == 0x37183Cu) {
        ctx->pc = 0x37183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371838u;
        // 0x37183c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371840u;
        goto label_371840;
    }
    ctx->pc = 0x371838u;
    SET_GPR_U32(ctx, 31, 0x371840u);
    ctx->pc = 0x37183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371838u;
    // 0x37183c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x371838u, 0x371840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371840u;
label_371840:
    // 0x371840: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x371840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371844:
    // 0x371844: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x371844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371848:
    // 0x371848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37184c:
    // 0x37184c: 0x3e00008  jr          $ra
label_371850:
    if (ctx->pc == 0x371850u) {
        ctx->pc = 0x371850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37184Cu;
        // 0x371850: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371854u;
        goto label_fallthrough_0x37184c;
    }
    ctx->pc = 0x37184Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37184Cu;
        // 0x371850: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37184Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37184c:
    ctx->pc = 0x371854u;
}
