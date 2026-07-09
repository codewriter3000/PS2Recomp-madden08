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

// Function: FUN_00367128
// Address: 0x367128 - 0x3671c0
void FUN_00367128_0x367128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367128_0x367128");
#endif

    switch (ctx->pc) {
        case 0x367164u: goto label_367164;
        case 0x367180u: goto label_367180;
        case 0x367194u: goto label_367194;
        case 0x3671a8u: goto label_3671a8;
        default: break;
    }

    ctx->pc = 0x367128u;

    // 0x367128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x367128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36712c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36712cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x367130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x367130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x367134: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x367134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x367138: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x367138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36713c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36713cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x367140: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x367140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x367144: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x367144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x367148: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x367148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x36714c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x36714Cu;
    {
        const bool branch_taken_0x36714c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x367150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36714Cu;
        // 0x367150: 0x8c9000ac  lw          $s0, 0xAC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36714c) {
            ctx->pc = 0x36716Cu;
            goto label_36716c;
        }
    }
    ctx->pc = 0x367154u;
    // 0x367154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x367158: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x367158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x36715c: 0xc0d9ba8  jal         func_366EA0
    ctx->pc = 0x36715Cu;
    SET_GPR_U32(ctx, 31, 0x367164u);
    ctx->pc = 0x367160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36715Cu;
    // 0x367160: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366EA0u, 0x36715Cu, 0x367164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367164u;
label_367164:
    // 0x367164: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x367164u;
    {
        const bool branch_taken_0x367164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x367168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367164u;
        // 0x367168: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367164) {
            ctx->pc = 0x367198u;
            goto label_367198;
        }
    }
    ctx->pc = 0x36716Cu;
label_36716c:
    // 0x36716c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x36716cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x367170: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x367170u;
    {
        const bool branch_taken_0x367170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367170) {
            ctx->pc = 0x367174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367170u;
            // 0x367174: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367198u;
            goto label_367198;
        }
    }
    ctx->pc = 0x367178u;
    // 0x367178: 0xc0fa544  jal         func_3E9510
    ctx->pc = 0x367178u;
    SET_GPR_U32(ctx, 31, 0x367180u);
    ctx->pc = 0x36717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367178u;
    // 0x36717c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x367178u, 0x367180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367180u;
label_367180:
    // 0x367180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x367184: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x367184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x367188: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x367188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36718c: 0xc0d9ba8  jal         func_366EA0
    ctx->pc = 0x36718Cu;
    SET_GPR_U32(ctx, 31, 0x367194u);
    ctx->pc = 0x367190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36718Cu;
    // 0x367190: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366EA0u, 0x36718Cu, 0x367194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367194u;
label_367194:
    // 0x367194: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x367194u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_367198:
    // 0x367198: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x367198u;
    {
        const bool branch_taken_0x367198 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x36719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367198u;
        // 0x36719c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367198) {
            ctx->pc = 0x3671ACu;
            goto label_3671ac;
        }
    }
    ctx->pc = 0x3671A0u;
    // 0x3671a0: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3671A0u;
    SET_GPR_U32(ctx, 31, 0x3671A8u);
    ctx->pc = 0x3671A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3671A0u;
    // 0x3671a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3671A0u, 0x3671A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3671A8u;
label_3671a8:
    // 0x3671a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3671a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3671ac:
    // 0x3671ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3671acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3671b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3671b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3671b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3671b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3671b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3671B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3671BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3671B8u;
        // 0x3671bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3671B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3671C0u;
}
