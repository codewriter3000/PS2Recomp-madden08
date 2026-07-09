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

// Function: FUN_003277e8
// Address: 0x3277e8 - 0x327850
void FUN_003277e8_0x3277e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003277e8_0x3277e8");
#endif

    switch (ctx->pc) {
        case 0x3277e8u: goto label_3277e8;
        case 0x3277ecu: goto label_3277ec;
        case 0x3277f0u: goto label_3277f0;
        case 0x3277f4u: goto label_3277f4;
        case 0x3277f8u: goto label_3277f8;
        case 0x3277fcu: goto label_3277fc;
        case 0x327800u: goto label_327800;
        case 0x327804u: goto label_327804;
        case 0x327808u: goto label_327808;
        case 0x32780cu: goto label_32780c;
        case 0x327810u: goto label_327810;
        case 0x327814u: goto label_327814;
        case 0x327818u: goto label_327818;
        case 0x32781cu: goto label_32781c;
        case 0x327820u: goto label_327820;
        case 0x327824u: goto label_327824;
        case 0x327828u: goto label_327828;
        case 0x32782cu: goto label_32782c;
        case 0x327830u: goto label_327830;
        case 0x327834u: goto label_327834;
        case 0x327838u: goto label_327838;
        case 0x32783cu: goto label_32783c;
        case 0x327840u: goto label_327840;
        case 0x327844u: goto label_327844;
        case 0x327848u: goto label_327848;
        case 0x32784cu: goto label_32784c;
        default: break;
    }

    ctx->pc = 0x3277e8u;

label_3277e8:
    // 0x3277e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3277e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3277ec:
    // 0x3277ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3277ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3277f0:
    // 0x3277f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3277f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3277f4:
    // 0x3277f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3277f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3277f8:
    // 0x3277f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3277f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3277fc:
    // 0x3277fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3277fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327800:
    // 0x327800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327804:
    // 0x327804: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x327804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327808:
    // 0x327808: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x327808u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_32780c:
    // 0x32780c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x32780cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_327810:
    // 0x327810: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x327810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_327814:
    // 0x327814: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x327814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_327818:
    // 0x327818: 0x40f809  jalr        $v0
label_32781c:
    if (ctx->pc == 0x32781Cu) {
        ctx->pc = 0x32781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327818u;
        // 0x32781c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327820u;
        goto label_327820;
    }
    ctx->pc = 0x327818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x327820u);
        ctx->pc = 0x32781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327818u;
        // 0x32781c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327818u, 0x327820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327820u;
label_327820:
    // 0x327820: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_327824:
    if (ctx->pc == 0x327824u) {
        ctx->pc = 0x327824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327820u;
        // 0x327824: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327828u;
        goto label_327828;
    }
    ctx->pc = 0x327820u;
    {
        const bool branch_taken_0x327820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327820) {
            ctx->pc = 0x327824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327820u;
            // 0x327824: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32783Cu;
            goto label_32783c;
        }
    }
    ctx->pc = 0x327828u;
label_327828:
    // 0x327828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32782c:
    // 0x32782c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32782cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_327830:
    // 0x327830: 0xc0c696a  jal         func_31A5A8
label_327834:
    if (ctx->pc == 0x327834u) {
        ctx->pc = 0x327834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327830u;
        // 0x327834: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327838u;
        goto label_327838;
    }
    ctx->pc = 0x327830u;
    SET_GPR_U32(ctx, 31, 0x327838u);
    ctx->pc = 0x327834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327830u;
    // 0x327834: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A5A8u, 0x327830u, 0x327838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327838u;
label_327838:
    // 0x327838: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x327838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32783c:
    // 0x32783c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32783cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327840:
    // 0x327840: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x327840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327844:
    // 0x327844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327848:
    // 0x327848: 0x3e00008  jr          $ra
label_32784c:
    if (ctx->pc == 0x32784Cu) {
        ctx->pc = 0x32784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327848u;
        // 0x32784c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327850u;
        goto label_fallthrough_0x327848;
    }
    ctx->pc = 0x327848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327848u;
        // 0x32784c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x327848:
    ctx->pc = 0x327850u;
}
