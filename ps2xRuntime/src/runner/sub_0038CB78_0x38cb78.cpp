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

// Function: sub_0038CB78
// Address: 0x38cb78 - 0x38cbd0
void sub_0038CB78_0x38cb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038CB78_0x38cb78");
#endif

    switch (ctx->pc) {
        case 0x38cb78u: goto label_38cb78;
        case 0x38cb7cu: goto label_38cb7c;
        case 0x38cb80u: goto label_38cb80;
        case 0x38cb84u: goto label_38cb84;
        case 0x38cb88u: goto label_38cb88;
        case 0x38cb8cu: goto label_38cb8c;
        case 0x38cb90u: goto label_38cb90;
        case 0x38cb94u: goto label_38cb94;
        case 0x38cb98u: goto label_38cb98;
        case 0x38cb9cu: goto label_38cb9c;
        case 0x38cba0u: goto label_38cba0;
        case 0x38cba4u: goto label_38cba4;
        case 0x38cba8u: goto label_38cba8;
        case 0x38cbacu: goto label_38cbac;
        case 0x38cbb0u: goto label_38cbb0;
        case 0x38cbb4u: goto label_38cbb4;
        case 0x38cbb8u: goto label_38cbb8;
        case 0x38cbbcu: goto label_38cbbc;
        case 0x38cbc0u: goto label_38cbc0;
        case 0x38cbc4u: goto label_38cbc4;
        case 0x38cbc8u: goto label_38cbc8;
        case 0x38cbccu: goto label_38cbcc;
        default: break;
    }

    ctx->pc = 0x38cb78u;

label_38cb78:
    // 0x38cb78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38cb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38cb7c:
    // 0x38cb7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38cb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38cb80:
    // 0x38cb80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38cb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38cb84:
    // 0x38cb84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38cb84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38cb88:
    // 0x38cb88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38cb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38cb8c:
    // 0x38cb8c: 0xc0e3458  jal         func_38D160
label_38cb90:
    if (ctx->pc == 0x38CB90u) {
        ctx->pc = 0x38CB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB8Cu;
        // 0x38cb90: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CB94u;
        goto label_38cb94;
    }
    ctx->pc = 0x38CB8Cu;
    SET_GPR_U32(ctx, 31, 0x38CB94u);
    ctx->pc = 0x38CB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CB8Cu;
    // 0x38cb90: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D160u, 0x38CB8Cu, 0x38CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CB94u;
label_38cb94:
    // 0x38cb94: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38cb98:
    // 0x38cb98: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38cb98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_38cb9c:
    // 0x38cb9c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x38cb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38cba0:
    // 0x38cba0: 0xa0f809  jalr        $a1
label_38cba4:
    if (ctx->pc == 0x38CBA4u) {
        ctx->pc = 0x38CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CBA0u;
        // 0x38cba4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CBA8u;
        goto label_38cba8;
    }
    ctx->pc = 0x38CBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38CBA8u);
        ctx->pc = 0x38CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CBA0u;
        // 0x38cba4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CBA0u, 0x38CBA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CBA8u;
label_38cba8:
    // 0x38cba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38cba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38cbac:
    // 0x38cbac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38cbacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38cbb0:
    // 0x38cbb0: 0xc117104  jal         func_45C410
label_38cbb4:
    if (ctx->pc == 0x38CBB4u) {
        ctx->pc = 0x38CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CBB0u;
        // 0x38cbb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CBB8u;
        goto label_38cbb8;
    }
    ctx->pc = 0x38CBB0u;
    SET_GPR_U32(ctx, 31, 0x38CBB8u);
    ctx->pc = 0x38CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CBB0u;
    // 0x38cbb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38CBB0u, 0x38CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CBB8u;
label_38cbb8:
    // 0x38cbb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38cbb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38cbbc:
    // 0x38cbbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38cbbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38cbc0:
    // 0x38cbc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cbc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38cbc4:
    // 0x38cbc4: 0x3e00008  jr          $ra
label_38cbc8:
    if (ctx->pc == 0x38CBC8u) {
        ctx->pc = 0x38CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CBC4u;
        // 0x38cbc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CBCCu;
        goto label_38cbcc;
    }
    ctx->pc = 0x38CBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CBC4u;
        // 0x38cbc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38CBCCu;
label_38cbcc:
    // 0x38cbcc: 0x0  nop
    ctx->pc = 0x38cbccu;
    // NOP
}
