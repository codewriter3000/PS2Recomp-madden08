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

// Function: FUN_005ee188
// Address: 0x5ee188 - 0x5ee400
void FUN_005ee188_0x5ee188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ee188_0x5ee188");
#endif

    switch (ctx->pc) {
        case 0x5ee1c4u: goto label_5ee1c4;
        case 0x5ee1ccu: goto label_5ee1cc;
        case 0x5ee1d4u: goto label_5ee1d4;
        case 0x5ee200u: goto label_5ee200;
        case 0x5ee208u: goto label_5ee208;
        case 0x5ee21cu: goto label_5ee21c;
        case 0x5ee224u: goto label_5ee224;
        case 0x5ee230u: goto label_5ee230;
        case 0x5ee238u: goto label_5ee238;
        case 0x5ee250u: goto label_5ee250;
        case 0x5ee258u: goto label_5ee258;
        case 0x5ee274u: goto label_5ee274;
        case 0x5ee2a0u: goto label_5ee2a0;
        case 0x5ee2a8u: goto label_5ee2a8;
        case 0x5ee2bcu: goto label_5ee2bc;
        case 0x5ee2c4u: goto label_5ee2c4;
        case 0x5ee2d0u: goto label_5ee2d0;
        case 0x5ee334u: goto label_5ee334;
        case 0x5ee368u: goto label_5ee368;
        case 0x5ee380u: goto label_5ee380;
        case 0x5ee398u: goto label_5ee398;
        case 0x5ee3a0u: goto label_5ee3a0;
        case 0x5ee3c8u: goto label_5ee3c8;
        default: break;
    }

    ctx->pc = 0x5ee188u;

    // 0x5ee188: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5ee188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5ee18c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5ee18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5ee190: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5ee190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5ee194: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5ee194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee198: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5ee198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5ee19c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5ee19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5ee1a0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5ee1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5ee1a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5ee1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5ee1a8: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x5ee1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x5ee1ac: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x5ee1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x5ee1b0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5ee1b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5ee1b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EE1B4u;
    {
        const bool branch_taken_0x5ee1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE1B4u;
        // 0x5ee1b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee1b4) {
            ctx->pc = 0x5EE1CCu;
            goto label_5ee1cc;
        }
    }
    ctx->pc = 0x5EE1BCu;
    // 0x5ee1bc: 0xc17b9c4  jal         func_5EE710
    ctx->pc = 0x5EE1BCu;
    SET_GPR_U32(ctx, 31, 0x5EE1C4u);
    ctx->pc = 0x5EE710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EE710u, 0x5EE1BCu, 0x5EE1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE1C4u;
label_5ee1c4:
    // 0x5ee1c4: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EE1C4u;
    SET_GPR_U32(ctx, 31, 0x5EE1CCu);
    ctx->pc = 0x5EE1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE1C4u;
    // 0x5ee1c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EE1C4u, 0x5EE1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE1CCu;
label_5ee1cc:
    // 0x5ee1cc: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EE1CCu;
    SET_GPR_U32(ctx, 31, 0x5EE1D4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EE1CCu, 0x5EE1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE1D4u;
label_5ee1d4:
    // 0x5ee1d4: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x5ee1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5ee1d8: 0x5043002e  beql        $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5EE1D8u;
    {
        const bool branch_taken_0x5ee1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5ee1d8) {
            ctx->pc = 0x5EE1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE1D8u;
            // 0x5ee1dc: 0x8e420034  lw          $v0, 0x34($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE294u;
            goto label_5ee294;
        }
    }
    ctx->pc = 0x5EE1E0u;
    // 0x5ee1e0: 0x9242004c  lbu         $v0, 0x4C($s2)
    ctx->pc = 0x5ee1e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x5ee1e4: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x5EE1E4u;
    {
        const bool branch_taken_0x5ee1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ee1e4) {
            ctx->pc = 0x5EE1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE1E4u;
            // 0x5ee1e8: 0x8e420034  lw          $v0, 0x34($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE294u;
            goto label_5ee294;
        }
    }
    ctx->pc = 0x5EE1ECu;
    // 0x5ee1ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ee1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ee1f0: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x5ee1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x5ee1f4: 0x1060007a  beqz        $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x5EE1F4u;
    {
        const bool branch_taken_0x5ee1f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE1F4u;
        // 0x5ee1f8: 0xa242004c  sb          $v0, 0x4C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 76), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee1f4) {
            ctx->pc = 0x5EE3E0u;
            goto label_5ee3e0;
        }
    }
    ctx->pc = 0x5EE1FCu;
    // 0x5ee1fc: 0x24110017  addiu       $s1, $zero, 0x17
    ctx->pc = 0x5ee1fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_5ee200:
    // 0x5ee200: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE200u;
    SET_GPR_U32(ctx, 31, 0x5EE208u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE200u, 0x5EE208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE208u;
label_5ee208:
    // 0x5ee208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ee208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee20c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ee20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee210: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ee210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee214: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5EE214u;
    SET_GPR_U32(ctx, 31, 0x5EE21Cu);
    ctx->pc = 0x5EE218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE214u;
    // 0x5ee218: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5EE214u, 0x5EE21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE21Cu;
label_5ee21c:
    // 0x5ee21c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE21Cu;
    SET_GPR_U32(ctx, 31, 0x5EE224u);
    ctx->pc = 0x5EE220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE21Cu;
    // 0x5ee220: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE21Cu, 0x5EE224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE224u;
label_5ee224:
    // 0x5ee224: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ee224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee228: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EE228u;
    SET_GPR_U32(ctx, 31, 0x5EE230u);
    ctx->pc = 0x5EE22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE228u;
    // 0x5ee22c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EE228u, 0x5EE230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE230u;
label_5ee230:
    // 0x5ee230: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x5EE230u;
    SET_GPR_U32(ctx, 31, 0x5EE238u);
    ctx->pc = 0x5EE234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE230u;
    // 0x5ee234: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x5EE230u, 0x5EE238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE238u;
label_5ee238:
    // 0x5ee238: 0x1450000f  bne         $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x5EE238u;
    {
        const bool branch_taken_0x5ee238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5EE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE238u;
        // 0x5ee23c: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee238) {
            ctx->pc = 0x5EE278u;
            goto label_5ee278;
        }
    }
    ctx->pc = 0x5EE240u;
    // 0x5ee240: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ee240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee244: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ee244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee248: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EE248u;
    SET_GPR_U32(ctx, 31, 0x5EE250u);
    ctx->pc = 0x5EE24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE248u;
    // 0x5ee24c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EE248u, 0x5EE250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE250u;
label_5ee250:
    // 0x5ee250: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5EE250u;
    SET_GPR_U32(ctx, 31, 0x5EE258u);
    ctx->pc = 0x5EE254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE250u;
    // 0x5ee254: 0xa3b10000  sb          $s1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5EE250u, 0x5EE258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE258u;
label_5ee258:
    // 0x5ee258: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5ee258u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ee25c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ee25cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee260: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ee260u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ee264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ee264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee268: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ee268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee26c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EE26Cu;
    SET_GPR_U32(ctx, 31, 0x5EE274u);
    ctx->pc = 0x5EE270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE26Cu;
    // 0x5ee270: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EE26Cu, 0x5EE274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE274u;
label_5ee274:
    // 0x5ee274: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x5ee274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5ee278:
    // 0x5ee278: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x5ee278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x5ee27c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x5ee27cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5ee280: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x5ee280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5ee284: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x5EE284u;
    {
        const bool branch_taken_0x5ee284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ee284) {
            ctx->pc = 0x5EE200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ee200;
        }
    }
    ctx->pc = 0x5EE28Cu;
    // 0x5ee28c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x5EE28Cu;
    {
        const bool branch_taken_0x5ee28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE28Cu;
        // 0x5ee290: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee28c) {
            ctx->pc = 0x5EE3E4u;
            goto label_5ee3e4;
        }
    }
    ctx->pc = 0x5EE294u;
label_5ee294:
    // 0x5ee294: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x5EE294u;
    {
        const bool branch_taken_0x5ee294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE294u;
        // 0x5ee298: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee294) {
            ctx->pc = 0x5EE3E0u;
            goto label_5ee3e0;
        }
    }
    ctx->pc = 0x5EE29Cu;
    // 0x5ee29c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5ee29cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5ee2a0:
    // 0x5ee2a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE2A0u;
    SET_GPR_U32(ctx, 31, 0x5EE2A8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE2A0u, 0x5EE2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE2A8u;
label_5ee2a8:
    // 0x5ee2a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ee2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee2ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ee2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee2b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ee2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee2b4: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5EE2B4u;
    SET_GPR_U32(ctx, 31, 0x5EE2BCu);
    ctx->pc = 0x5EE2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE2B4u;
    // 0x5ee2b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5EE2B4u, 0x5EE2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE2BCu;
label_5ee2bc:
    // 0x5ee2bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE2BCu;
    SET_GPR_U32(ctx, 31, 0x5EE2C4u);
    ctx->pc = 0x5EE2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE2BCu;
    // 0x5ee2c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE2BCu, 0x5EE2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE2C4u;
label_5ee2c4:
    // 0x5ee2c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ee2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee2c8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EE2C8u;
    SET_GPR_U32(ctx, 31, 0x5EE2D0u);
    ctx->pc = 0x5EE2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE2C8u;
    // 0x5ee2cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EE2C8u, 0x5EE2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE2D0u;
label_5ee2d0:
    // 0x5ee2d0: 0x9243004c  lbu         $v1, 0x4C($s2)
    ctx->pc = 0x5ee2d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x5ee2d4: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x5EE2D4u;
    {
        const bool branch_taken_0x5ee2d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE2D4u;
        // 0x5ee2d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee2d4) {
            ctx->pc = 0x5EE3C8u;
            goto label_5ee3c8;
        }
    }
    ctx->pc = 0x5EE2DCu;
    // 0x5ee2dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5ee2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5ee2e0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5ee2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5ee2e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5ee2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5ee2e8: 0x50400038  beql        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x5EE2E8u;
    {
        const bool branch_taken_0x5ee2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ee2e8) {
            ctx->pc = 0x5EE2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE2E8u;
            // 0x5ee2ec: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE3CCu;
            goto label_5ee3cc;
        }
    }
    ctx->pc = 0x5EE2F0u;
    // 0x5ee2f0: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x5ee2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ee2f4: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x5ee2f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x5ee2f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ee2f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ee2fc: 0x0  nop
    ctx->pc = 0x5ee2fcu;
    // NOP
    // 0x5ee300: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ee300u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ee304: 0x0  nop
    ctx->pc = 0x5ee304u;
    // NOP
    // 0x5ee308: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x5EE308u;
    {
        const bool branch_taken_0x5ee308 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE308u;
        // 0x5ee30c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee308) {
            ctx->pc = 0x5EE360u;
            goto label_5ee360;
        }
    }
    ctx->pc = 0x5EE310u;
    // 0x5ee310: 0x3c01c1d0  lui         $at, 0xC1D0
    ctx->pc = 0x5ee310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49616 << 16));
    // 0x5ee314: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ee314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ee318: 0x0  nop
    ctx->pc = 0x5ee318u;
    // NOP
    // 0x5ee31c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ee31cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ee320: 0x0  nop
    ctx->pc = 0x5ee320u;
    // NOP
    // 0x5ee324: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x5EE324u;
    {
        const bool branch_taken_0x5ee324 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ee324) {
            ctx->pc = 0x5EE360u;
            goto label_5ee360;
        }
    }
    ctx->pc = 0x5EE32Cu;
    // 0x5ee32c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5EE32Cu;
    SET_GPR_U32(ctx, 31, 0x5EE334u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5EE32Cu, 0x5EE334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE334u;
label_5ee334:
    // 0x5ee334: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ee334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ee338: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ee338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ee33c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ee33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ee340: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5ee340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5ee344: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5ee344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5ee348: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x5ee348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ee34c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5ee34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ee350: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ee350u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ee354: 0x0  nop
    ctx->pc = 0x5ee354u;
    // NOP
    // 0x5ee358: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5EE358u;
    {
        const bool branch_taken_0x5ee358 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ee358) {
            ctx->pc = 0x5EE370u;
            goto label_5ee370;
        }
    }
    ctx->pc = 0x5EE360u;
label_5ee360:
    // 0x5ee360: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x5EE360u;
    SET_GPR_U32(ctx, 31, 0x5EE368u);
    ctx->pc = 0x5EE364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE360u;
    // 0x5ee364: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x5EE360u, 0x5EE368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE368u;
label_5ee368:
    // 0x5ee368: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x5ee368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x5ee36c: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x5ee36cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_5ee370:
    // 0x5ee370: 0x5220000f  beql        $s1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5EE370u;
    {
        const bool branch_taken_0x5ee370 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ee370) {
            ctx->pc = 0x5EE374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE370u;
            // 0x5ee374: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE3B0u;
            goto label_5ee3b0;
        }
    }
    ctx->pc = 0x5EE378u;
    // 0x5ee378: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x5EE378u;
    SET_GPR_U32(ctx, 31, 0x5EE380u);
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x5EE378u, 0x5EE380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE380u;
label_5ee380:
    // 0x5ee380: 0x90430014  lbu         $v1, 0x14($v0)
    ctx->pc = 0x5ee380u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x5ee384: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x5ee384u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5ee388: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5EE388u;
    {
        const bool branch_taken_0x5ee388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EE38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE388u;
        // 0x5ee38c: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee388) {
            ctx->pc = 0x5EE3CCu;
            goto label_5ee3cc;
        }
    }
    ctx->pc = 0x5EE390u;
    // 0x5ee390: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5EE390u;
    SET_GPR_U32(ctx, 31, 0x5EE398u);
    ctx->pc = 0x5EE394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE390u;
    // 0x5ee394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5EE390u, 0x5EE398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE398u;
label_5ee398:
    // 0x5ee398: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EE398u;
    SET_GPR_U32(ctx, 31, 0x5EE3A0u);
    ctx->pc = 0x5EE39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE398u;
    // 0x5ee39c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EE398u, 0x5EE3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE3A0u;
label_5ee3a0:
    // 0x5ee3a0: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x5ee3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x5ee3a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5ee3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5ee3a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EE3A8u;
    {
        const bool branch_taken_0x5ee3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE3A8u;
        // 0x5ee3ac: 0xae42003c  sw          $v0, 0x3C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee3a8) {
            ctx->pc = 0x5EE3C8u;
            goto label_5ee3c8;
        }
    }
    ctx->pc = 0x5EE3B0u;
label_5ee3b0:
    // 0x5ee3b0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ee3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ee3b4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5ee3b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5ee3b8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EE3B8u;
    {
        const bool branch_taken_0x5ee3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5EE3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE3B8u;
        // 0x5ee3bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee3b8) {
            ctx->pc = 0x5EE3C8u;
            goto label_5ee3c8;
        }
    }
    ctx->pc = 0x5EE3C0u;
    // 0x5ee3c0: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x5EE3C0u;
    SET_GPR_U32(ctx, 31, 0x5EE3C8u);
    ctx->pc = 0x5EE3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE3C0u;
    // 0x5ee3c4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x5EE3C0u, 0x5EE3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE3C8u;
label_5ee3c8:
    // 0x5ee3c8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x5ee3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5ee3cc:
    // 0x5ee3cc: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x5ee3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x5ee3d0: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x5ee3d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5ee3d4: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x5ee3d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5ee3d8: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x5EE3D8u;
    {
        const bool branch_taken_0x5ee3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ee3d8) {
            ctx->pc = 0x5EE2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ee2a0;
        }
    }
    ctx->pc = 0x5EE3E0u;
label_5ee3e0:
    // 0x5ee3e0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5ee3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5ee3e4:
    // 0x5ee3e4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5ee3e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ee3e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5ee3e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ee3ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5ee3ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ee3f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5ee3f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ee3f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5ee3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ee3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5EE3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE3F8u;
        // 0x5ee3fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EE3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EE400u;
}
