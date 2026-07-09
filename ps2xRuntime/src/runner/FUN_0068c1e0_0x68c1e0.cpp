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

// Function: FUN_0068c1e0
// Address: 0x68c1e0 - 0x68c2d0
void FUN_0068c1e0_0x68c1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068c1e0_0x68c1e0");
#endif

    switch (ctx->pc) {
        case 0x68c20cu: goto label_68c20c;
        case 0x68c228u: goto label_68c228;
        case 0x68c234u: goto label_68c234;
        case 0x68c240u: goto label_68c240;
        case 0x68c258u: goto label_68c258;
        case 0x68c268u: goto label_68c268;
        case 0x68c28cu: goto label_68c28c;
        case 0x68c294u: goto label_68c294;
        case 0x68c2a4u: goto label_68c2a4;
        case 0x68c2b4u: goto label_68c2b4;
        default: break;
    }

    ctx->pc = 0x68c1e0u;

    // 0x68c1e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68c1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68c1e4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x68c1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x68c1e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68c1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68c1ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68c1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68c1f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68c1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68c1f4: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x68c1f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x68c1f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68c1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68c1fc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x68c1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x68c200: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x68c200u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x68c204: 0xc1a3130  jal         func_68C4C0
    ctx->pc = 0x68C204u;
    SET_GPR_U32(ctx, 31, 0x68C20Cu);
    ctx->pc = 0x68C208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C204u;
    // 0x68c208: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C4C0u, 0x68C204u, 0x68C20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C20Cu;
label_68c20c:
    // 0x68c20c: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x68c20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x68c210: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x68c210u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x68c214: 0x24c62900  addiu       $a2, $a2, 0x2900
    ctx->pc = 0x68c214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10496));
    // 0x68c218: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x68c218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c21c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c220: 0xc18f208  jal         func_63C820
    ctx->pc = 0x68C220u;
    SET_GPR_U32(ctx, 31, 0x68C228u);
    ctx->pc = 0x68C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C220u;
    // 0x68c224: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C820u, 0x68C220u, 0x68C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C228u;
label_68c228:
    // 0x68c228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c22c: 0xc1a1e0c  jal         func_687830
    ctx->pc = 0x68C22Cu;
    SET_GPR_U32(ctx, 31, 0x68C234u);
    ctx->pc = 0x68C230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C22Cu;
    // 0x68c230: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687830u, 0x68C22Cu, 0x68C234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C234u;
label_68c234:
    // 0x68c234: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68c234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68c238: 0xc1a1e0c  jal         func_687830
    ctx->pc = 0x68C238u;
    SET_GPR_U32(ctx, 31, 0x68C240u);
    ctx->pc = 0x68C23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C238u;
    // 0x68c23c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687830u, 0x68C238u, 0x68C240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C240u;
label_68c240:
    // 0x68c240: 0x9382aec0  lbu         $v0, -0x5140($gp)
    ctx->pc = 0x68c240u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946496)));
    // 0x68c244: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x68C244u;
    {
        const bool branch_taken_0x68c244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C244u;
        // 0x68c248: 0x2630b620  addiu       $s0, $s1, -0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c244) {
            ctx->pc = 0x68C298u;
            goto label_68c298;
        }
    }
    ctx->pc = 0x68C24Cu;
    // 0x68c24c: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x68c24cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68c250: 0xc1b8b3a  jal         func_6E2CE8
    ctx->pc = 0x68C250u;
    SET_GPR_U32(ctx, 31, 0x68C258u);
    ctx->pc = 0x68C254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C250u;
    // 0x68c254: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2CE8u, 0x68C250u, 0x68C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C258u;
label_68c258:
    // 0x68c258: 0x2630b620  addiu       $s0, $s1, -0x49E0
    ctx->pc = 0x68c258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948384));
    // 0x68c25c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x68c25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68c260: 0xc1a32aa  jal         func_68CAA8
    ctx->pc = 0x68C260u;
    SET_GPR_U32(ctx, 31, 0x68C268u);
    ctx->pc = 0x68C264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C260u;
    // 0x68c264: 0xa2020054  sb          $v0, 0x54($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CAA8u, 0x68C260u, 0x68C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C268u;
label_68c268:
    // 0x68c268: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x68c268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x68c26c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x68c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68c270: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x68c270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c274: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x68c274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x68c278: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x68c278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x68c27c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x68c27cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x68c280: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x68c280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    // 0x68c284: 0xc1a32aa  jal         func_68CAA8
    ctx->pc = 0x68C284u;
    SET_GPR_U32(ctx, 31, 0x68C28Cu);
    ctx->pc = 0x68C288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C284u;
    // 0x68c288: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CAA8u, 0x68C284u, 0x68C28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C28Cu;
label_68c28c:
    // 0x68c28c: 0xc1a30e6  jal         func_68C398
    ctx->pc = 0x68C28Cu;
    SET_GPR_U32(ctx, 31, 0x68C294u);
    ctx->pc = 0x68C290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C28Cu;
    // 0x68c290: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C398u, 0x68C28Cu, 0x68C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C294u;
label_68c294:
    // 0x68c294: 0x2630b620  addiu       $s0, $s1, -0x49E0
    ctx->pc = 0x68c294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948384));
label_68c298:
    // 0x68c298: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c29c: 0xc1a316c  jal         func_68C5B0
    ctx->pc = 0x68C29Cu;
    SET_GPR_U32(ctx, 31, 0x68C2A4u);
    ctx->pc = 0x68C2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C29Cu;
    // 0x68c2a0: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C5B0u, 0x68C29Cu, 0x68C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C2A4u;
label_68c2a4:
    // 0x68c2a4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x68c2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x68c2a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68c2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68c2ac: 0xc1a316c  jal         func_68C5B0
    ctx->pc = 0x68C2ACu;
    SET_GPR_U32(ctx, 31, 0x68C2B4u);
    ctx->pc = 0x68C2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C2ACu;
    // 0x68c2b0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C5B0u, 0x68C2ACu, 0x68C2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C2B4u;
label_68c2b4:
    // 0x68c2b4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x68c2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x68c2b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68c2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68c2bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68c2bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68c2c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68c2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68c2c4: 0xa380aec0  sb          $zero, -0x5140($gp)
    ctx->pc = 0x68c2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946496), (uint8_t)GPR_U32(ctx, 0));
    // 0x68c2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x68C2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C2C8u;
        // 0x68c2cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C2D0u;
}
