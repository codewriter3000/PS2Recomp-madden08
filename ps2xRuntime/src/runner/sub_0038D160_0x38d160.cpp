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

// Function: sub_0038D160
// Address: 0x38d160 - 0x38d1e0
void sub_0038D160_0x38d160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038D160_0x38d160");
#endif

    switch (ctx->pc) {
        case 0x38d160u: goto label_38d160;
        case 0x38d164u: goto label_38d164;
        case 0x38d168u: goto label_38d168;
        case 0x38d16cu: goto label_38d16c;
        case 0x38d170u: goto label_38d170;
        case 0x38d174u: goto label_38d174;
        case 0x38d178u: goto label_38d178;
        case 0x38d17cu: goto label_38d17c;
        case 0x38d180u: goto label_38d180;
        case 0x38d184u: goto label_38d184;
        case 0x38d188u: goto label_38d188;
        case 0x38d18cu: goto label_38d18c;
        case 0x38d190u: goto label_38d190;
        case 0x38d194u: goto label_38d194;
        case 0x38d198u: goto label_38d198;
        case 0x38d19cu: goto label_38d19c;
        case 0x38d1a0u: goto label_38d1a0;
        case 0x38d1a4u: goto label_38d1a4;
        case 0x38d1a8u: goto label_38d1a8;
        case 0x38d1acu: goto label_38d1ac;
        case 0x38d1b0u: goto label_38d1b0;
        case 0x38d1b4u: goto label_38d1b4;
        case 0x38d1b8u: goto label_38d1b8;
        case 0x38d1bcu: goto label_38d1bc;
        case 0x38d1c0u: goto label_38d1c0;
        case 0x38d1c4u: goto label_38d1c4;
        case 0x38d1c8u: goto label_38d1c8;
        case 0x38d1ccu: goto label_38d1cc;
        case 0x38d1d0u: goto label_38d1d0;
        case 0x38d1d4u: goto label_38d1d4;
        case 0x38d1d8u: goto label_38d1d8;
        case 0x38d1dcu: goto label_38d1dc;
        default: break;
    }

    ctx->pc = 0x38d160u;

label_38d160:
    // 0x38d160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38d160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38d164:
    // 0x38d164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38d164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38d168:
    // 0x38d168: 0x8c850078  lw          $a1, 0x78($a0)
    ctx->pc = 0x38d168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
label_38d16c:
    // 0x38d16c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38d16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38d170:
    // 0x38d170: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38d170u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38d174:
    // 0x38d174: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x38d174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38d178:
    // 0x38d178: 0x40f809  jalr        $v0
label_38d17c:
    if (ctx->pc == 0x38D17Cu) {
        ctx->pc = 0x38D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D178u;
        // 0x38d17c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D180u;
        goto label_38d180;
    }
    ctx->pc = 0x38D178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D180u);
        ctx->pc = 0x38D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D178u;
        // 0x38d17c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D178u, 0x38D180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D180u;
label_38d180:
    // 0x38d180: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38d180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38d184:
    // 0x38d184: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x38d184u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_38d188:
    // 0x38d188: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x38d188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_38d18c:
    // 0x38d18c: 0xa0f809  jalr        $a1
label_38d190:
    if (ctx->pc == 0x38D190u) {
        ctx->pc = 0x38D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D18Cu;
        // 0x38d190: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D194u;
        goto label_38d194;
    }
    ctx->pc = 0x38D18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38D194u);
        ctx->pc = 0x38D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D18Cu;
        // 0x38d190: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D18Cu, 0x38D194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D194u;
label_38d194:
    // 0x38d194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38d194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38d198:
    // 0x38d198: 0x3e00008  jr          $ra
label_38d19c:
    if (ctx->pc == 0x38D19Cu) {
        ctx->pc = 0x38D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D198u;
        // 0x38d19c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D1A0u;
        goto label_38d1a0;
    }
    ctx->pc = 0x38D198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D198u;
        // 0x38d19c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38D1A0u;
label_38d1a0:
    // 0x38d1a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38d1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38d1a4:
    // 0x38d1a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38d1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38d1a8:
    // 0x38d1a8: 0xc0e3478  jal         func_38D1E0
label_38d1ac:
    if (ctx->pc == 0x38D1ACu) {
        ctx->pc = 0x38D1B0u;
        goto label_38d1b0;
    }
    ctx->pc = 0x38D1A8u;
    SET_GPR_U32(ctx, 31, 0x38D1B0u);
    ctx->pc = 0x38D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D1E0u, 0x38D1A8u, 0x38D1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D1B0u;
label_38d1b0:
    // 0x38d1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38d1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38d1b4:
    // 0x38d1b4: 0x3e00008  jr          $ra
label_38d1b8:
    if (ctx->pc == 0x38D1B8u) {
        ctx->pc = 0x38D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D1B4u;
        // 0x38d1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D1BCu;
        goto label_38d1bc;
    }
    ctx->pc = 0x38D1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D1B4u;
        // 0x38d1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38D1BCu;
label_38d1bc:
    // 0x38d1bc: 0x0  nop
    ctx->pc = 0x38d1bcu;
    // NOP
label_38d1c0:
    // 0x38d1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38d1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38d1c4:
    // 0x38d1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38d1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38d1c8:
    // 0x38d1c8: 0xc0e3478  jal         func_38D1E0
label_38d1cc:
    if (ctx->pc == 0x38D1CCu) {
        ctx->pc = 0x38D1D0u;
        goto label_38d1d0;
    }
    ctx->pc = 0x38D1C8u;
    SET_GPR_U32(ctx, 31, 0x38D1D0u);
    ctx->pc = 0x38D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D1E0u, 0x38D1C8u, 0x38D1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D1D0u;
label_38d1d0:
    // 0x38d1d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38d1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38d1d4:
    // 0x38d1d4: 0x3e00008  jr          $ra
label_38d1d8:
    if (ctx->pc == 0x38D1D8u) {
        ctx->pc = 0x38D1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D1D4u;
        // 0x38d1d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D1DCu;
        goto label_38d1dc;
    }
    ctx->pc = 0x38D1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38D1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D1D4u;
        // 0x38d1d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38D1DCu;
label_38d1dc:
    // 0x38d1dc: 0x0  nop
    ctx->pc = 0x38d1dcu;
    // NOP
}
