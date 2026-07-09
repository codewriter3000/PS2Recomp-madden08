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

// Function: sub_00377808
// Address: 0x377808 - 0x377868
void sub_00377808_0x377808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377808_0x377808");
#endif

    switch (ctx->pc) {
        case 0x377808u: goto label_377808;
        case 0x37780cu: goto label_37780c;
        case 0x377810u: goto label_377810;
        case 0x377814u: goto label_377814;
        case 0x377818u: goto label_377818;
        case 0x37781cu: goto label_37781c;
        case 0x377820u: goto label_377820;
        case 0x377824u: goto label_377824;
        case 0x377828u: goto label_377828;
        case 0x37782cu: goto label_37782c;
        case 0x377830u: goto label_377830;
        case 0x377834u: goto label_377834;
        case 0x377838u: goto label_377838;
        case 0x37783cu: goto label_37783c;
        case 0x377840u: goto label_377840;
        case 0x377844u: goto label_377844;
        case 0x377848u: goto label_377848;
        case 0x37784cu: goto label_37784c;
        case 0x377850u: goto label_377850;
        case 0x377854u: goto label_377854;
        case 0x377858u: goto label_377858;
        case 0x37785cu: goto label_37785c;
        case 0x377860u: goto label_377860;
        case 0x377864u: goto label_377864;
        default: break;
    }

    ctx->pc = 0x377808u;

label_377808:
    // 0x377808: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x377808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37780c:
    // 0x37780c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_377810:
    // 0x377810: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_377814:
    // 0x377814: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x377814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_377818:
    // 0x377818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37781c:
    // 0x37781c: 0xc117194  jal         func_45C650
label_377820:
    if (ctx->pc == 0x377820u) {
        ctx->pc = 0x377820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37781Cu;
        // 0x377820: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377824u;
        goto label_377824;
    }
    ctx->pc = 0x37781Cu;
    SET_GPR_U32(ctx, 31, 0x377824u);
    ctx->pc = 0x377820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37781Cu;
    // 0x377820: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x37781Cu, 0x377824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377824u;
label_377824:
    // 0x377824: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x377824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_377828:
    // 0x377828: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x377828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_37782c:
    // 0x37782c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37782cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_377830:
    // 0x377830: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x377830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_377834:
    // 0x377834: 0xc0f809  jalr        $a2
label_377838:
    if (ctx->pc == 0x377838u) {
        ctx->pc = 0x377838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377834u;
        // 0x377838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37783Cu;
        goto label_37783c;
    }
    ctx->pc = 0x377834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37783Cu);
        ctx->pc = 0x377838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377834u;
        // 0x377838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377834u, 0x37783Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37783Cu;
label_37783c:
    // 0x37783c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37783cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_377840:
    // 0x377840: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_377844:
    if (ctx->pc == 0x377844u) {
        ctx->pc = 0x377844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377840u;
        // 0x377844: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377848u;
        goto label_377848;
    }
    ctx->pc = 0x377840u;
    {
        const bool branch_taken_0x377840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x377844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377840u;
        // 0x377844: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377840) {
            ctx->pc = 0x377854u;
            goto label_377854;
        }
    }
    ctx->pc = 0x377848u;
label_377848:
    // 0x377848: 0xc1f203e  jal         func_7C80F8
label_37784c:
    if (ctx->pc == 0x37784Cu) {
        ctx->pc = 0x37784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377848u;
        // 0x37784c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377850u;
        goto label_377850;
    }
    ctx->pc = 0x377848u;
    SET_GPR_U32(ctx, 31, 0x377850u);
    ctx->pc = 0x37784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377848u;
    // 0x37784c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x377848u, 0x377850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377850u;
label_377850:
    // 0x377850: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377854:
    // 0x377854: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x377854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_377858:
    // 0x377858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37785c:
    // 0x37785c: 0x3e00008  jr          $ra
label_377860:
    if (ctx->pc == 0x377860u) {
        ctx->pc = 0x377860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37785Cu;
        // 0x377860: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377864u;
        goto label_377864;
    }
    ctx->pc = 0x37785Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37785Cu;
        // 0x377860: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37785Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377864u;
label_377864:
    // 0x377864: 0x0  nop
    ctx->pc = 0x377864u;
    // NOP
}
