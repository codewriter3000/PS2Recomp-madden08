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

// Function: FUN_0046e0a0
// Address: 0x46e0a0 - 0x46e1a8
void FUN_0046e0a0_0x46e0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046e0a0_0x46e0a0");
#endif

    switch (ctx->pc) {
        case 0x46e0e0u: goto label_46e0e0;
        case 0x46e0f0u: goto label_46e0f0;
        case 0x46e10cu: goto label_46e10c;
        case 0x46e12cu: goto label_46e12c;
        case 0x46e13cu: goto label_46e13c;
        case 0x46e158u: goto label_46e158;
        case 0x46e170u: goto label_46e170;
        case 0x46e180u: goto label_46e180;
        case 0x46e18cu: goto label_46e18c;
        case 0x46e194u: goto label_46e194;
        default: break;
    }

    ctx->pc = 0x46e0a0u;

    // 0x46e0a0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x46e0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x46e0a4: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x46e0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x46e0a8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x46e0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x46e0ac: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46E0ACu;
    {
        const bool branch_taken_0x46e0ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E0ACu;
        // 0x46e0b0: 0xffbf0140  sd          $ra, 0x140($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e0ac) {
            ctx->pc = 0x46E0C8u;
            goto label_46e0c8;
        }
    }
    ctx->pc = 0x46E0B4u;
    // 0x46e0b4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x46e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x46e0b8: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x46E0B8u;
    {
        const bool branch_taken_0x46e0b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E0B8u;
        // 0x46e0bc: 0x27b10080  addiu       $s1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e0b8) {
            ctx->pc = 0x46E114u;
            goto label_46e114;
        }
    }
    ctx->pc = 0x46E0C0u;
    // 0x46e0c0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x46E0C0u;
    {
        const bool branch_taken_0x46e0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E0C0u;
        // 0x46e0c4: 0x3c04008a  lui         $a0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e0c0) {
            ctx->pc = 0x46E184u;
            goto label_46e184;
        }
    }
    ctx->pc = 0x46E0C8u;
label_46e0c8:
    // 0x46e0c8: 0x3c10008a  lui         $s0, 0x8A
    ctx->pc = 0x46e0c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)138 << 16));
    // 0x46e0cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46e0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e0d0: 0x261051f8  addiu       $s0, $s0, 0x51F8
    ctx->pc = 0x46e0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20984));
    // 0x46e0d4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x46e0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x46e0d8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46E0D8u;
    SET_GPR_U32(ctx, 31, 0x46E0E0u);
    ctx->pc = 0x46E0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E0D8u;
    // 0x46e0dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46E0D8u, 0x46E0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E0E0u;
label_46e0e0:
    // 0x46e0e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46e0e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e0e4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x46e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x46e0e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46E0E8u;
    SET_GPR_U32(ctx, 31, 0x46E0F0u);
    ctx->pc = 0x46E0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E0E8u;
    // 0x46e0ec: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46E0E8u, 0x46E0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E0F0u;
label_46e0f0:
    // 0x46e0f0: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x46e0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x46e0f4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46e0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46e0f8: 0x24a55210  addiu       $a1, $a1, 0x5210
    ctx->pc = 0x46e0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21008));
    // 0x46e0fc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x46e0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e100: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x46e100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x46e104: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46E104u;
    SET_GPR_U32(ctx, 31, 0x46E10Cu);
    ctx->pc = 0x46E108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E104u;
    // 0x46e108: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46E104u, 0x46E10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E10Cu;
label_46e10c:
    // 0x46e10c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x46E10Cu;
    {
        const bool branch_taken_0x46e10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E10Cu;
        // 0x46e110: 0x3c04008a  lui         $a0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e10c) {
            ctx->pc = 0x46E184u;
            goto label_46e184;
        }
    }
    ctx->pc = 0x46E114u;
label_46e114:
    // 0x46e114: 0x3c10008a  lui         $s0, 0x8A
    ctx->pc = 0x46e114u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)138 << 16));
    // 0x46e118: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46e118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e11c: 0x26105238  addiu       $s0, $s0, 0x5238
    ctx->pc = 0x46e11cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21048));
    // 0x46e120: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x46e120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x46e124: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46E124u;
    SET_GPR_U32(ctx, 31, 0x46E12Cu);
    ctx->pc = 0x46E128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E124u;
    // 0x46e128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46E124u, 0x46E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E12Cu;
label_46e12c:
    // 0x46e12c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46e12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e130: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x46e130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x46e134: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46E134u;
    SET_GPR_U32(ctx, 31, 0x46E13Cu);
    ctx->pc = 0x46E138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E134u;
    // 0x46e138: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46E134u, 0x46E13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E13Cu;
label_46e13c:
    // 0x46e13c: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x46e13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x46e140: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46e140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46e144: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x46e144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e148: 0x24a55250  addiu       $a1, $a1, 0x5250
    ctx->pc = 0x46e148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21072));
    // 0x46e14c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x46e14cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x46e150: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46E150u;
    SET_GPR_U32(ctx, 31, 0x46E158u);
    ctx->pc = 0x46E154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E150u;
    // 0x46e154: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46E150u, 0x46E158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E158u;
label_46e158:
    // 0x46e158: 0x3c10008a  lui         $s0, 0x8A
    ctx->pc = 0x46e158u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)138 << 16));
    // 0x46e15c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x46e15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x46e160: 0x26105270  addiu       $s0, $s0, 0x5270
    ctx->pc = 0x46e160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21104));
    // 0x46e164: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x46e164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x46e168: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46E168u;
    SET_GPR_U32(ctx, 31, 0x46E170u);
    ctx->pc = 0x46E16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E168u;
    // 0x46e16c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46E168u, 0x46E170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E170u;
label_46e170:
    // 0x46e170: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46e170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e174: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x46e174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x46e178: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46E178u;
    SET_GPR_U32(ctx, 31, 0x46E180u);
    ctx->pc = 0x46E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E178u;
    // 0x46e17c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46E178u, 0x46E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E180u;
label_46e180:
    // 0x46e180: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x46e180u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_46e184:
    // 0x46e184: 0xc1ec996  jal         func_7B2658
    ctx->pc = 0x46E184u;
    SET_GPR_U32(ctx, 31, 0x46E18Cu);
    ctx->pc = 0x46E188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E184u;
    // 0x46e188: 0x248452a0  addiu       $a0, $a0, 0x52A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2658u, 0x46E184u, 0x46E18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E18Cu;
label_46e18c:
    // 0x46e18c: 0xc1ec98c  jal         func_7B2630
    ctx->pc = 0x46E18Cu;
    SET_GPR_U32(ctx, 31, 0x46E194u);
    ctx->pc = 0x46E190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E18Cu;
    // 0x46e190: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2630u, 0x46E18Cu, 0x46E194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E194u;
label_46e194:
    // 0x46e194: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x46e194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x46e198: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x46e198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x46e19c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x46e19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x46e1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x46E1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E1A0u;
        // 0x46e1a4: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E1A8u;
}
