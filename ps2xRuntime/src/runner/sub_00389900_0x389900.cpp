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

// Function: sub_00389900
// Address: 0x389900 - 0x389970
void sub_00389900_0x389900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389900_0x389900");
#endif

    switch (ctx->pc) {
        case 0x389900u: goto label_389900;
        case 0x389904u: goto label_389904;
        case 0x389908u: goto label_389908;
        case 0x38990cu: goto label_38990c;
        case 0x389910u: goto label_389910;
        case 0x389914u: goto label_389914;
        case 0x389918u: goto label_389918;
        case 0x38991cu: goto label_38991c;
        case 0x389920u: goto label_389920;
        case 0x389924u: goto label_389924;
        case 0x389928u: goto label_389928;
        case 0x38992cu: goto label_38992c;
        case 0x389930u: goto label_389930;
        case 0x389934u: goto label_389934;
        case 0x389938u: goto label_389938;
        case 0x38993cu: goto label_38993c;
        case 0x389940u: goto label_389940;
        case 0x389944u: goto label_389944;
        case 0x389948u: goto label_389948;
        case 0x38994cu: goto label_38994c;
        case 0x389950u: goto label_389950;
        case 0x389954u: goto label_389954;
        case 0x389958u: goto label_389958;
        case 0x38995cu: goto label_38995c;
        case 0x389960u: goto label_389960;
        case 0x389964u: goto label_389964;
        case 0x389968u: goto label_389968;
        case 0x38996cu: goto label_38996c;
        default: break;
    }

    ctx->pc = 0x389900u;

label_389900:
    // 0x389900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x389900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_389904:
    // 0x389904: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x389904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_389908:
    // 0x389908: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x389908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38990c:
    // 0x38990c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38990cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389910:
    // 0x389910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389914:
    // 0x389914: 0xc0e26b6  jal         func_389AD8
label_389918:
    if (ctx->pc == 0x389918u) {
        ctx->pc = 0x389918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389914u;
        // 0x389918: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38991Cu;
        goto label_38991c;
    }
    ctx->pc = 0x389914u;
    SET_GPR_U32(ctx, 31, 0x38991Cu);
    ctx->pc = 0x389918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389914u;
    // 0x389918: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389AD8u, 0x389914u, 0x38991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38991Cu;
label_38991c:
    // 0x38991c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_389920:
    if (ctx->pc == 0x389920u) {
        ctx->pc = 0x389920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38991Cu;
        // 0x389920: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389924u;
        goto label_389924;
    }
    ctx->pc = 0x38991Cu;
    {
        const bool branch_taken_0x38991c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x389920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38991Cu;
        // 0x389920: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38991c) {
            ctx->pc = 0x389958u;
            goto label_389958;
        }
    }
    ctx->pc = 0x389924u;
label_389924:
    // 0x389924: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x389924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_389928:
    // 0x389928: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x389928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38992c:
    // 0x38992c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38992cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_389930:
    // 0x389930: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x389930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_389934:
    // 0x389934: 0x40f809  jalr        $v0
label_389938:
    if (ctx->pc == 0x389938u) {
        ctx->pc = 0x389938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389934u;
        // 0x389938: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38993Cu;
        goto label_38993c;
    }
    ctx->pc = 0x389934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38993Cu);
        ctx->pc = 0x389938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389934u;
        // 0x389938: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389934u, 0x38993Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38993Cu;
label_38993c:
    // 0x38993c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38993cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389940:
    // 0x389940: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x389940u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_389944:
    // 0x389944: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x389944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_389948:
    // 0x389948: 0xa0f809  jalr        $a1
label_38994c:
    if (ctx->pc == 0x38994Cu) {
        ctx->pc = 0x38994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389948u;
        // 0x38994c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389950u;
        goto label_389950;
    }
    ctx->pc = 0x389948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389950u);
        ctx->pc = 0x38994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389948u;
        // 0x38994c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389948u, 0x389950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389950u;
label_389950:
    // 0x389950: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x389950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389954:
    // 0x389954: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x389954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_389958:
    // 0x389958: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x389958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38995c:
    // 0x38995c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38995cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389960:
    // 0x389960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389964:
    // 0x389964: 0x3e00008  jr          $ra
label_389968:
    if (ctx->pc == 0x389968u) {
        ctx->pc = 0x389968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389964u;
        // 0x389968: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38996Cu;
        goto label_38996c;
    }
    ctx->pc = 0x389964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389964u;
        // 0x389968: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38996Cu;
label_38996c:
    // 0x38996c: 0x0  nop
    ctx->pc = 0x38996cu;
    // NOP
}
