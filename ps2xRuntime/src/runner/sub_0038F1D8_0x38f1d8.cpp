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

// Function: sub_0038F1D8
// Address: 0x38f1d8 - 0x38f238
void sub_0038F1D8_0x38f1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038F1D8_0x38f1d8");
#endif

    switch (ctx->pc) {
        case 0x38f1d8u: goto label_38f1d8;
        case 0x38f1dcu: goto label_38f1dc;
        case 0x38f1e0u: goto label_38f1e0;
        case 0x38f1e4u: goto label_38f1e4;
        case 0x38f1e8u: goto label_38f1e8;
        case 0x38f1ecu: goto label_38f1ec;
        case 0x38f1f0u: goto label_38f1f0;
        case 0x38f1f4u: goto label_38f1f4;
        case 0x38f1f8u: goto label_38f1f8;
        case 0x38f1fcu: goto label_38f1fc;
        case 0x38f200u: goto label_38f200;
        case 0x38f204u: goto label_38f204;
        case 0x38f208u: goto label_38f208;
        case 0x38f20cu: goto label_38f20c;
        case 0x38f210u: goto label_38f210;
        case 0x38f214u: goto label_38f214;
        case 0x38f218u: goto label_38f218;
        case 0x38f21cu: goto label_38f21c;
        case 0x38f220u: goto label_38f220;
        case 0x38f224u: goto label_38f224;
        case 0x38f228u: goto label_38f228;
        case 0x38f22cu: goto label_38f22c;
        case 0x38f230u: goto label_38f230;
        case 0x38f234u: goto label_38f234;
        default: break;
    }

    ctx->pc = 0x38f1d8u;

label_38f1d8:
    // 0x38f1d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38f1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38f1dc:
    // 0x38f1dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38f1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38f1e0:
    // 0x38f1e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f1e4:
    // 0x38f1e4: 0xc0df54c  jal         func_37D530
label_38f1e8:
    if (ctx->pc == 0x38F1E8u) {
        ctx->pc = 0x38F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F1E4u;
        // 0x38f1e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F1ECu;
        goto label_38f1ec;
    }
    ctx->pc = 0x38F1E4u;
    SET_GPR_U32(ctx, 31, 0x38F1ECu);
    ctx->pc = 0x38F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F1E4u;
    // 0x38f1e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x38F1E4u, 0x38F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F1ECu;
label_38f1ec:
    // 0x38f1ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38f1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38f1f0:
    // 0x38f1f0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38f1f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38f1f4:
    // 0x38f1f4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38f1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38f1f8:
    // 0x38f1f8: 0xa0f809  jalr        $a1
label_38f1fc:
    if (ctx->pc == 0x38F1FCu) {
        ctx->pc = 0x38F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F1F8u;
        // 0x38f1fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F200u;
        goto label_38f200;
    }
    ctx->pc = 0x38F1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38F200u);
        ctx->pc = 0x38F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F1F8u;
        // 0x38f1fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F1F8u, 0x38F200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F200u;
label_38f200:
    // 0x38f200: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38f200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38f204:
    // 0x38f204: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38f204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38f208:
    // 0x38f208: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x38f208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_38f20c:
    // 0x38f20c: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x38f20cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_38f210:
    // 0x38f210: 0xc0f809  jalr        $a2
label_38f214:
    if (ctx->pc == 0x38F214u) {
        ctx->pc = 0x38F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F210u;
        // 0x38f214: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F218u;
        goto label_38f218;
    }
    ctx->pc = 0x38F210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38F218u);
        ctx->pc = 0x38F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F210u;
        // 0x38f214: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F210u, 0x38F218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F218u;
label_38f218:
    // 0x38f218: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_38f21c:
    if (ctx->pc == 0x38F21Cu) {
        ctx->pc = 0x38F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F218u;
        // 0x38f21c: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F220u;
        goto label_38f220;
    }
    ctx->pc = 0x38F218u;
    {
        const bool branch_taken_0x38f218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38f218) {
            ctx->pc = 0x38F21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F218u;
            // 0x38f21c: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F224u;
            goto label_38f224;
        }
    }
    ctx->pc = 0x38F220u;
label_38f220:
    // 0x38f220: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x38f220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f224:
    // 0x38f224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38f224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38f228:
    // 0x38f228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f22c:
    // 0x38f22c: 0x3e00008  jr          $ra
label_38f230:
    if (ctx->pc == 0x38F230u) {
        ctx->pc = 0x38F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F22Cu;
        // 0x38f230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F234u;
        goto label_38f234;
    }
    ctx->pc = 0x38F22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F22Cu;
        // 0x38f230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F234u;
label_38f234:
    // 0x38f234: 0x0  nop
    ctx->pc = 0x38f234u;
    // NOP
}
