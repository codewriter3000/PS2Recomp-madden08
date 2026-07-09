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

// Function: FUN_003bd288
// Address: 0x3bd288 - 0x3bd370
void FUN_003bd288_0x3bd288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bd288_0x3bd288");
#endif

    switch (ctx->pc) {
        case 0x3bd2c0u: goto label_3bd2c0;
        case 0x3bd2d0u: goto label_3bd2d0;
        case 0x3bd2ecu: goto label_3bd2ec;
        case 0x3bd2f4u: goto label_3bd2f4;
        case 0x3bd30cu: goto label_3bd30c;
        case 0x3bd31cu: goto label_3bd31c;
        case 0x3bd330u: goto label_3bd330;
        case 0x3bd338u: goto label_3bd338;
        default: break;
    }

    ctx->pc = 0x3bd288u;

    // 0x3bd288: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x3bd288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x3bd28c: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x3bd28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x3bd290: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x3bd290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x3bd294: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bd294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd298: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x3bd298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x3bd29c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3bd29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3bd2a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2a4: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x3bd2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x3bd2a8: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x3bd2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x3bd2ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bd2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2b0: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x3bd2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x3bd2b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3BD2B8u;
    SET_GPR_U32(ctx, 31, 0x3BD2C0u);
    ctx->pc = 0x3BD2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD2B8u;
    // 0x3bd2bc: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BD2B8u, 0x3BD2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD2C0u;
label_3bd2c0:
    // 0x3bd2c0: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3bd2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3bd2c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bd2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2c8: 0xc0eeb9c  jal         func_3BAE70
    ctx->pc = 0x3BD2C8u;
    SET_GPR_U32(ctx, 31, 0x3BD2D0u);
    ctx->pc = 0x3BD2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD2C8u;
    // 0x3bd2cc: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE70u, 0x3BD2C8u, 0x3BD2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD2D0u;
label_3bd2d0:
    // 0x3bd2d0: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x3bd2d0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x3bd2d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bd2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2d8: 0x26312040  addiu       $s1, $s1, 0x2040
    ctx->pc = 0x3bd2d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8256));
    // 0x3bd2dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd2dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2e0: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x3bd2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x3bd2e4: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BD2E4u;
    SET_GPR_U32(ctx, 31, 0x3BD2ECu);
    ctx->pc = 0x3BD2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD2E4u;
    // 0x3bd2e8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BD2E4u, 0x3BD2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD2ECu;
label_3bd2ec:
    // 0x3bd2ec: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3BD2ECu;
    SET_GPR_U32(ctx, 31, 0x3BD2F4u);
    ctx->pc = 0x3BD2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD2ECu;
    // 0x3bd2f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3BD2ECu, 0x3BD2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD2F4u;
label_3bd2f4:
    // 0x3bd2f4: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x3bd2f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3bd2f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd2f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bd2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd300: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x3bd300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3bd304: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3BD304u;
    SET_GPR_U32(ctx, 31, 0x3BD30Cu);
    ctx->pc = 0x3BD308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD304u;
    // 0x3bd308: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BD304u, 0x3BD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD30Cu;
label_3bd30c:
    // 0x3bd30c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3bd30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3bd310: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3bd310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd314: 0xc0eeb9c  jal         func_3BAE70
    ctx->pc = 0x3BD314u;
    SET_GPR_U32(ctx, 31, 0x3BD31Cu);
    ctx->pc = 0x3BD318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD314u;
    // 0x3bd318: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE70u, 0x3BD314u, 0x3BD31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD31Cu;
label_3bd31c:
    // 0x3bd31c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3bd31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd320: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bd324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd328: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BD328u;
    SET_GPR_U32(ctx, 31, 0x3BD330u);
    ctx->pc = 0x3BD32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD328u;
    // 0x3bd32c: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BD328u, 0x3BD330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD330u;
label_3bd330:
    // 0x3bd330: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3BD330u;
    SET_GPR_U32(ctx, 31, 0x3BD338u);
    ctx->pc = 0x3BD334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD330u;
    // 0x3bd334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3BD330u, 0x3BD338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD338u;
label_3bd338:
    // 0x3bd338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bd338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd33c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3bd33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3bd340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3bd340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3bd344: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3BD344u;
    {
        const bool branch_taken_0x3bd344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3BD348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD344u;
        // 0x3bd348: 0x941023  subu        $v0, $a0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd344) {
            ctx->pc = 0x3BD350u;
            goto label_3bd350;
        }
    }
    ctx->pc = 0x3BD34Cu;
    // 0x3bd34c: 0x2841023  subu        $v0, $s4, $a0
    ctx->pc = 0x3bd34cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_3bd350:
    // 0x3bd350: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x3bd350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3bd354: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x3bd354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3bd358: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x3bd358u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3bd35c: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x3bd35cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3bd360: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x3bd360u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3bd364: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x3bd364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3bd368: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD368u;
        // 0x3bd36c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD370u;
}
