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

// Function: sub_0038E140
// Address: 0x38e140 - 0x38e1b8
void sub_0038E140_0x38e140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038E140_0x38e140");
#endif

    switch (ctx->pc) {
        case 0x38e140u: goto label_38e140;
        case 0x38e144u: goto label_38e144;
        case 0x38e148u: goto label_38e148;
        case 0x38e14cu: goto label_38e14c;
        case 0x38e150u: goto label_38e150;
        case 0x38e154u: goto label_38e154;
        case 0x38e158u: goto label_38e158;
        case 0x38e15cu: goto label_38e15c;
        case 0x38e160u: goto label_38e160;
        case 0x38e164u: goto label_38e164;
        case 0x38e168u: goto label_38e168;
        case 0x38e16cu: goto label_38e16c;
        case 0x38e170u: goto label_38e170;
        case 0x38e174u: goto label_38e174;
        case 0x38e178u: goto label_38e178;
        case 0x38e17cu: goto label_38e17c;
        case 0x38e180u: goto label_38e180;
        case 0x38e184u: goto label_38e184;
        case 0x38e188u: goto label_38e188;
        case 0x38e18cu: goto label_38e18c;
        case 0x38e190u: goto label_38e190;
        case 0x38e194u: goto label_38e194;
        case 0x38e198u: goto label_38e198;
        case 0x38e19cu: goto label_38e19c;
        case 0x38e1a0u: goto label_38e1a0;
        case 0x38e1a4u: goto label_38e1a4;
        case 0x38e1a8u: goto label_38e1a8;
        case 0x38e1acu: goto label_38e1ac;
        case 0x38e1b0u: goto label_38e1b0;
        case 0x38e1b4u: goto label_38e1b4;
        default: break;
    }

    ctx->pc = 0x38e140u;

label_38e140:
    // 0x38e140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38e140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38e144:
    // 0x38e144: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38e144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38e148:
    // 0x38e148: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38e148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38e14c:
    // 0x38e14c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x38e14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38e150:
    // 0x38e150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e154:
    // 0x38e154: 0xc0e3550  jal         func_38D540
label_38e158:
    if (ctx->pc == 0x38E158u) {
        ctx->pc = 0x38E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E154u;
        // 0x38e158: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E15Cu;
        goto label_38e15c;
    }
    ctx->pc = 0x38E154u;
    SET_GPR_U32(ctx, 31, 0x38E15Cu);
    ctx->pc = 0x38E158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E154u;
    // 0x38e158: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D540u, 0x38E154u, 0x38E15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E15Cu;
label_38e15c:
    // 0x38e15c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38e15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38e160:
    // 0x38e160: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38e160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38e164:
    // 0x38e164: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38e164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38e168:
    // 0x38e168: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x38e168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_38e16c:
    // 0x38e16c: 0x8c67004c  lw          $a3, 0x4C($v1)
    ctx->pc = 0x38e16cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_38e170:
    // 0x38e170: 0xe0f809  jalr        $a3
label_38e174:
    if (ctx->pc == 0x38E174u) {
        ctx->pc = 0x38E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E170u;
        // 0x38e174: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E178u;
        goto label_38e178;
    }
    ctx->pc = 0x38E170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x38E178u);
        ctx->pc = 0x38E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E170u;
        // 0x38e174: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E170u, 0x38E178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E178u;
label_38e178:
    // 0x38e178: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38e178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38e17c:
    // 0x38e17c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38e17cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38e180:
    // 0x38e180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e184:
    // 0x38e184: 0x3e00008  jr          $ra
label_38e188:
    if (ctx->pc == 0x38E188u) {
        ctx->pc = 0x38E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E184u;
        // 0x38e188: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E18Cu;
        goto label_38e18c;
    }
    ctx->pc = 0x38E184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E184u;
        // 0x38e188: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E18Cu;
label_38e18c:
    // 0x38e18c: 0x0  nop
    ctx->pc = 0x38e18cu;
    // NOP
label_38e190:
    // 0x38e190: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x38e190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38e194:
    // 0x38e194: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e194u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e198:
    // 0x38e198: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e19c:
    // 0x38e19c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e1a0:
    // 0x38e1a0: 0xc0e3cea  jal         func_38F3A8
label_38e1a4:
    if (ctx->pc == 0x38E1A4u) {
        ctx->pc = 0x38E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E1A0u;
        // 0x38e1a4: 0x24a50de0  addiu       $a1, $a1, 0xDE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E1A8u;
        goto label_38e1a8;
    }
    ctx->pc = 0x38E1A0u;
    SET_GPR_U32(ctx, 31, 0x38E1A8u);
    ctx->pc = 0x38E1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E1A0u;
    // 0x38e1a4: 0x24a50de0  addiu       $a1, $a1, 0xDE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E1A0u, 0x38E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E1A8u;
label_38e1a8:
    // 0x38e1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e1ac:
    // 0x38e1ac: 0x3e00008  jr          $ra
label_38e1b0:
    if (ctx->pc == 0x38E1B0u) {
        ctx->pc = 0x38E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E1ACu;
        // 0x38e1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E1B4u;
        goto label_38e1b4;
    }
    ctx->pc = 0x38E1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E1ACu;
        // 0x38e1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E1B4u;
label_38e1b4:
    // 0x38e1b4: 0x0  nop
    ctx->pc = 0x38e1b4u;
    // NOP
}
