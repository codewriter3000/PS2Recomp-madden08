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

// Function: FUN_00268148
// Address: 0x268148 - 0x268248
void FUN_00268148_0x268148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00268148_0x268148");
#endif

    switch (ctx->pc) {
        case 0x268174u: goto label_268174;
        case 0x26818cu: goto label_26818c;
        case 0x2681a0u: goto label_2681a0;
        case 0x2681b8u: goto label_2681b8;
        case 0x2681d0u: goto label_2681d0;
        case 0x2681e4u: goto label_2681e4;
        case 0x268200u: goto label_268200;
        case 0x26820cu: goto label_26820c;
        case 0x268218u: goto label_268218;
        default: break;
    }

    ctx->pc = 0x268148u;

    // 0x268148: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x268148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x26814c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x26814cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x268150: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x268150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x268154: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x268154u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268158: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x268158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26815c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26815cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x268160: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x268160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x268164: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x268164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x268168: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x268168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26816c: 0xc099ec6  jal         func_267B18
    ctx->pc = 0x26816Cu;
    SET_GPR_U32(ctx, 31, 0x268174u);
    ctx->pc = 0x268170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26816Cu;
    // 0x268170: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B18u, 0x26816Cu, 0x268174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268174u;
label_268174:
    // 0x268174: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x268174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x268178: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x268178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26817c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x26817cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268180: 0x24a5b2c0  addiu       $a1, $a1, -0x4D40
    ctx->pc = 0x268180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947520));
    // 0x268184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268184u;
    SET_GPR_U32(ctx, 31, 0x26818Cu);
    ctx->pc = 0x268188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268184u;
    // 0x268188: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268184u, 0x26818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26818Cu;
label_26818c:
    // 0x26818c: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26818cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x268190: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x268190u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268194: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x268194u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x268198: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x268198u;
    SET_GPR_U32(ctx, 31, 0x2681A0u);
    ctx->pc = 0x26819Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268198u;
    // 0x26819c: 0x2610b378  addiu       $s0, $s0, -0x4C88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x268198u, 0x2681A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2681A0u;
label_2681a0:
    // 0x2681a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2681a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2681a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2681a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2681a8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2681a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2681ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2681acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2681b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2681B0u;
    SET_GPR_U32(ctx, 31, 0x2681B8u);
    ctx->pc = 0x2681B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2681B0u;
    // 0x2681b4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2681B0u, 0x2681B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2681B8u;
label_2681b8:
    // 0x2681b8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2681b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2681bc: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x2681bcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2681c0: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2681C0u;
    {
        const bool branch_taken_0x2681c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2681C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2681C0u;
        // 0x2681c4: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2681c0) {
            ctx->pc = 0x268228u;
            goto label_268228;
        }
    }
    ctx->pc = 0x2681C8u;
    // 0x2681c8: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x2681C8u;
    SET_GPR_U32(ctx, 31, 0x2681D0u);
    ctx->pc = 0x2681CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2681C8u;
    // 0x2681cc: 0x2610b3c0  addiu       $s0, $s0, -0x4C40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x2681C8u, 0x2681D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2681D0u;
label_2681d0:
    // 0x2681d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2681d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2681d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2681d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2681d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2681d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2681dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2681DCu;
    SET_GPR_U32(ctx, 31, 0x2681E4u);
    ctx->pc = 0x2681E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2681DCu;
    // 0x2681e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2681DCu, 0x2681E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2681E4u;
label_2681e4:
    // 0x2681e4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2681e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2681e8: 0x2c630037  sltiu       $v1, $v1, 0x37
    ctx->pc = 0x2681e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x2681ec: 0x3880a  movz        $s1, $zero, $v1
    ctx->pc = 0x2681ecu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x2681f0: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x2681F0u;
    {
        const bool branch_taken_0x2681f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2681F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2681F0u;
        // 0x2681f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2681f0) {
            ctx->pc = 0x26822Cu;
            goto label_26822c;
        }
    }
    ctx->pc = 0x2681F8u;
    // 0x2681f8: 0xc099e58  jal         func_267960
    ctx->pc = 0x2681F8u;
    SET_GPR_U32(ctx, 31, 0x268200u);
    ctx->pc = 0x2681FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2681F8u;
    // 0x2681fc: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x267960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267960u, 0x2681F8u, 0x268200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268200u;
label_268200:
    // 0x268200: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x268200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268204: 0xc099e24  jal         func_267890
    ctx->pc = 0x268204u;
    SET_GPR_U32(ctx, 31, 0x26820Cu);
    ctx->pc = 0x268208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268204u;
    // 0x268208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267890u, 0x268204u, 0x26820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26820Cu;
label_26820c:
    // 0x26820c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26820cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268210: 0xc099ff2  jal         func_267FC8
    ctx->pc = 0x268210u;
    SET_GPR_U32(ctx, 31, 0x268218u);
    ctx->pc = 0x268214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268210u;
    // 0x268214: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267FC8u, 0x268210u, 0x268218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268218u;
label_268218:
    // 0x268218: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x268218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26821c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x26821cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x268220: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x268220u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x268224: 0x3880a  movz        $s1, $zero, $v1
    ctx->pc = 0x268224u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_268228:
    // 0x268228: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x268228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26822c:
    // 0x26822c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x26822cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x268230: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x268230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x268234: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x268234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268238: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x268238u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26823c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26823cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268240: 0x3e00008  jr          $ra
    ctx->pc = 0x268240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268240u;
        // 0x268244: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268248u;
}
