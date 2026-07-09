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

// Function: sub_0038DB50
// Address: 0x38db50 - 0x38dbb8
void sub_0038DB50_0x38db50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038DB50_0x38db50");
#endif

    switch (ctx->pc) {
        case 0x38db50u: goto label_38db50;
        case 0x38db54u: goto label_38db54;
        case 0x38db58u: goto label_38db58;
        case 0x38db5cu: goto label_38db5c;
        case 0x38db60u: goto label_38db60;
        case 0x38db64u: goto label_38db64;
        case 0x38db68u: goto label_38db68;
        case 0x38db6cu: goto label_38db6c;
        case 0x38db70u: goto label_38db70;
        case 0x38db74u: goto label_38db74;
        case 0x38db78u: goto label_38db78;
        case 0x38db7cu: goto label_38db7c;
        case 0x38db80u: goto label_38db80;
        case 0x38db84u: goto label_38db84;
        case 0x38db88u: goto label_38db88;
        case 0x38db8cu: goto label_38db8c;
        case 0x38db90u: goto label_38db90;
        case 0x38db94u: goto label_38db94;
        case 0x38db98u: goto label_38db98;
        case 0x38db9cu: goto label_38db9c;
        case 0x38dba0u: goto label_38dba0;
        case 0x38dba4u: goto label_38dba4;
        case 0x38dba8u: goto label_38dba8;
        case 0x38dbacu: goto label_38dbac;
        case 0x38dbb0u: goto label_38dbb0;
        case 0x38dbb4u: goto label_38dbb4;
        default: break;
    }

    ctx->pc = 0x38db50u;

label_38db50:
    // 0x38db50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38db50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38db54:
    // 0x38db54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38db54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38db58:
    // 0x38db58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38db58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38db5c:
    // 0x38db5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38db5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38db60:
    // 0x38db60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_38db64:
    // 0x38db64: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x38db64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38db68:
    // 0x38db68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38db68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38db6c:
    // 0x38db6c: 0xc0e355c  jal         func_38D570
label_38db70:
    if (ctx->pc == 0x38DB70u) {
        ctx->pc = 0x38DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB6Cu;
        // 0x38db70: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DB74u;
        goto label_38db74;
    }
    ctx->pc = 0x38DB6Cu;
    SET_GPR_U32(ctx, 31, 0x38DB74u);
    ctx->pc = 0x38DB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DB6Cu;
    // 0x38db70: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D570u, 0x38DB6Cu, 0x38DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DB74u;
label_38db74:
    // 0x38db74: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38db74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38db78:
    // 0x38db78: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x38db78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_38db7c:
    // 0x38db7c: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x38db7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_38db80:
    // 0x38db80: 0xa0f809  jalr        $a1
label_38db84:
    if (ctx->pc == 0x38DB84u) {
        ctx->pc = 0x38DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB80u;
        // 0x38db84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DB88u;
        goto label_38db88;
    }
    ctx->pc = 0x38DB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38DB88u);
        ctx->pc = 0x38DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB80u;
        // 0x38db84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DB80u, 0x38DB88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38DB88u;
label_38db88:
    // 0x38db88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38db88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38db8c:
    // 0x38db8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38db8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38db90:
    // 0x38db90: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x38db90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38db94:
    // 0x38db94: 0xc0e3d2e  jal         func_38F4B8
label_38db98:
    if (ctx->pc == 0x38DB98u) {
        ctx->pc = 0x38DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB94u;
        // 0x38db98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DB9Cu;
        goto label_38db9c;
    }
    ctx->pc = 0x38DB94u;
    SET_GPR_U32(ctx, 31, 0x38DB9Cu);
    ctx->pc = 0x38DB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DB94u;
    // 0x38db98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F4B8u, 0x38DB94u, 0x38DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DB9Cu;
label_38db9c:
    // 0x38db9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38db9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38dba0:
    // 0x38dba0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38dba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38dba4:
    // 0x38dba4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38dba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38dba8:
    // 0x38dba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38dba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38dbac:
    // 0x38dbac: 0x3e00008  jr          $ra
label_38dbb0:
    if (ctx->pc == 0x38DBB0u) {
        ctx->pc = 0x38DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DBACu;
        // 0x38dbb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DBB4u;
        goto label_38dbb4;
    }
    ctx->pc = 0x38DBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DBACu;
        // 0x38dbb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38DBB4u;
label_38dbb4:
    // 0x38dbb4: 0x0  nop
    ctx->pc = 0x38dbb4u;
    // NOP
}
