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

// Function: FUN_003bd160
// Address: 0x3bd160 - 0x3bd23c
void FUN_003bd160_0x3bd160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bd160_0x3bd160");
#endif

    switch (ctx->pc) {
        case 0x3bd194u: goto label_3bd194;
        case 0x3bd1a4u: goto label_3bd1a4;
        case 0x3bd1c0u: goto label_3bd1c0;
        case 0x3bd1d4u: goto label_3bd1d4;
        case 0x3bd1e4u: goto label_3bd1e4;
        case 0x3bd1f8u: goto label_3bd1f8;
        case 0x3bd220u: goto label_3bd220;
        default: break;
    }

    ctx->pc = 0x3bd160u;

    // 0x3bd160: 0x27bdfbb0  addiu       $sp, $sp, -0x450
    ctx->pc = 0x3bd160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966192));
    // 0x3bd164: 0x7fb00440  sq          $s0, 0x440($sp)
    ctx->pc = 0x3bd164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 16));
    // 0x3bd168: 0x7fb10430  sq          $s1, 0x430($sp)
    ctx->pc = 0x3bd168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 17));
    // 0x3bd16c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bd16cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd170: 0x7fb20420  sq          $s2, 0x420($sp)
    ctx->pc = 0x3bd170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 18));
    // 0x3bd174: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bd174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd178: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3bd178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd17c: 0x7fb30410  sq          $s3, 0x410($sp)
    ctx->pc = 0x3bd17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 19));
    // 0x3bd180: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bd180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd184: 0xffbf0400  sd          $ra, 0x400($sp)
    ctx->pc = 0x3bd184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 31));
    // 0x3bd188: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd18c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3BD18Cu;
    SET_GPR_U32(ctx, 31, 0x3BD194u);
    ctx->pc = 0x3BD190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD18Cu;
    // 0x3bd190: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BD18Cu, 0x3BD194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD194u;
label_3bd194:
    // 0x3bd194: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3bd194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3bd198: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bd198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd19c: 0xc0eeb9c  jal         func_3BAE70
    ctx->pc = 0x3BD19Cu;
    SET_GPR_U32(ctx, 31, 0x3BD1A4u);
    ctx->pc = 0x3BD1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD19Cu;
    // 0x3bd1a0: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE70u, 0x3BD19Cu, 0x3BD1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD1A4u;
label_3bd1a4:
    // 0x3bd1a4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3bd1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x3bd1a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bd1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1ac: 0x26102040  addiu       $s0, $s0, 0x2040
    ctx->pc = 0x3bd1acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8256));
    // 0x3bd1b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd1b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1b4: 0x240501ff  addiu       $a1, $zero, 0x1FF
    ctx->pc = 0x3bd1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x3bd1b8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BD1B8u;
    SET_GPR_U32(ctx, 31, 0x3BD1C0u);
    ctx->pc = 0x3BD1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD1B8u;
    // 0x3bd1bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BD1B8u, 0x3BD1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD1C0u;
label_3bd1c0:
    // 0x3bd1c0: 0x27b30200  addiu       $s3, $sp, 0x200
    ctx->pc = 0x3bd1c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x3bd1c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3bd1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3BD1CCu;
    SET_GPR_U32(ctx, 31, 0x3BD1D4u);
    ctx->pc = 0x3BD1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD1CCu;
    // 0x3bd1d0: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BD1CCu, 0x3BD1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD1D4u;
label_3bd1d4:
    // 0x3bd1d4: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3bd1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3bd1d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3bd1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1dc: 0xc0eeb9c  jal         func_3BAE70
    ctx->pc = 0x3BD1DCu;
    SET_GPR_U32(ctx, 31, 0x3BD1E4u);
    ctx->pc = 0x3BD1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD1DCu;
    // 0x3bd1e0: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE70u, 0x3BD1DCu, 0x3BD1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD1E4u;
label_3bd1e4:
    // 0x3bd1e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bd1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd1e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3bd1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1f0: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BD1F0u;
    SET_GPR_U32(ctx, 31, 0x3BD1F8u);
    ctx->pc = 0x3BD1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD1F0u;
    // 0x3bd1f4: 0x240501ff  addiu       $a1, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BD1F0u, 0x3BD1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD1F8u;
label_3bd1f8:
    // 0x3bd1f8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3bd1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3bd1fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3bd1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3bd200: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BD200u;
    {
        const bool branch_taken_0x3bd200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3BD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD200u;
        // 0x3bd204: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd200) {
            ctx->pc = 0x3BD210u;
            goto label_3bd210;
        }
    }
    ctx->pc = 0x3BD208u;
    // 0x3bd208: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3BD208u;
    {
        const bool branch_taken_0x3bd208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD208u;
        // 0x3bd20c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd208) {
            ctx->pc = 0x3BD218u;
            goto label_3bd218;
        }
    }
    ctx->pc = 0x3BD210u;
label_3bd210:
    // 0x3bd210: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3bd210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd214: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bd214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bd218:
    // 0x3bd218: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3BD218u;
    SET_GPR_U32(ctx, 31, 0x3BD220u);
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3BD218u, 0x3BD220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD220u;
label_3bd220:
    // 0x3bd220: 0x7bb00440  lq          $s0, 0x440($sp)
    ctx->pc = 0x3bd220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x3bd224: 0x7bb10430  lq          $s1, 0x430($sp)
    ctx->pc = 0x3bd224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x3bd228: 0x7bb20420  lq          $s2, 0x420($sp)
    ctx->pc = 0x3bd228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x3bd22c: 0x7bb30410  lq          $s3, 0x410($sp)
    ctx->pc = 0x3bd22cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x3bd230: 0xdfbf0400  ld          $ra, 0x400($sp)
    ctx->pc = 0x3bd230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x3bd234: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD234u;
        // 0x3bd238: 0x27bd0450  addiu       $sp, $sp, 0x450 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD23Cu;
}
