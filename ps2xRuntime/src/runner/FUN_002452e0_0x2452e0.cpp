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

// Function: FUN_002452e0
// Address: 0x2452e0 - 0x245438
void FUN_002452e0_0x2452e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002452e0_0x2452e0");
#endif

    switch (ctx->pc) {
        case 0x245304u: goto label_245304;
        case 0x24531cu: goto label_24531c;
        case 0x245330u: goto label_245330;
        case 0x245350u: goto label_245350;
        case 0x245364u: goto label_245364;
        case 0x245384u: goto label_245384;
        case 0x245398u: goto label_245398;
        case 0x2453b8u: goto label_2453b8;
        case 0x2453c0u: goto label_2453c0;
        case 0x2453c8u: goto label_2453c8;
        case 0x2453d0u: goto label_2453d0;
        case 0x2453ecu: goto label_2453ec;
        case 0x245400u: goto label_245400;
        case 0x24540cu: goto label_24540c;
        case 0x245414u: goto label_245414;
        case 0x24541cu: goto label_24541c;
        case 0x245428u: goto label_245428;
        default: break;
    }

    ctx->pc = 0x2452e0u;

    // 0x2452e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2452e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2452e4: 0xa380e2b7  sb          $zero, -0x1D49($gp)
    ctx->pc = 0x2452e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959799), (uint8_t)GPR_U32(ctx, 0));
    // 0x2452e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2452e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2452ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2452ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2452f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2452f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2452f4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2452f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2452f8: 0xa380e2b8  sb          $zero, -0x1D48($gp)
    ctx->pc = 0x2452f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959800), (uint8_t)GPR_U32(ctx, 0));
    // 0x2452fc: 0xc065e1e  jal         func_197878
    ctx->pc = 0x2452FCu;
    SET_GPR_U32(ctx, 31, 0x245304u);
    ctx->pc = 0x245300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2452FCu;
    // 0x245300: 0xa380e2b9  sb          $zero, -0x1D47($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959801), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x2452FCu, 0x245304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245304u;
label_245304:
    // 0x245304: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x245304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245308: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x245308u;
    {
        const bool branch_taken_0x245308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245308u;
        // 0x24530c: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245308) {
            ctx->pc = 0x2453A0u;
            goto label_2453a0;
        }
    }
    ctx->pc = 0x245310u;
    // 0x245310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x245310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245314: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x245314u;
    SET_GPR_U32(ctx, 31, 0x24531Cu);
    ctx->pc = 0x245318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245314u;
    // 0x245318: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x245314u, 0x24531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24531Cu;
label_24531c:
    // 0x24531c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24531Cu;
    {
        const bool branch_taken_0x24531c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24531Cu;
        // 0x245320: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24531c) {
            ctx->pc = 0x245338u;
            goto label_245338;
        }
    }
    ctx->pc = 0x245324u;
    // 0x245324: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x245324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x245328: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x245328u;
    SET_GPR_U32(ctx, 31, 0x245330u);
    ctx->pc = 0x24532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245328u;
    // 0x24532c: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x245328u, 0x245330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245330u;
label_245330:
    // 0x245330: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x245330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245334: 0xa383e2b7  sb          $v1, -0x1D49($gp)
    ctx->pc = 0x245334u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959799), (uint8_t)GPR_U32(ctx, 3));
label_245338:
    // 0x245338: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x245338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24533c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x24533Cu;
    {
        const bool branch_taken_0x24533c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24533Cu;
        // 0x245340: 0x3c054d50  lui         $a1, 0x4D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24533c) {
            ctx->pc = 0x2453A0u;
            goto label_2453a0;
        }
    }
    ctx->pc = 0x245344u;
    // 0x245344: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x245344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245348: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x245348u;
    SET_GPR_U32(ctx, 31, 0x245350u);
    ctx->pc = 0x24534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245348u;
    // 0x24534c: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x245348u, 0x245350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245350u;
label_245350:
    // 0x245350: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x245350u;
    {
        const bool branch_taken_0x245350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245350u;
        // 0x245354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245350) {
            ctx->pc = 0x24536Cu;
            goto label_24536c;
        }
    }
    ctx->pc = 0x245358u;
    // 0x245358: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x245358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x24535c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x24535Cu;
    SET_GPR_U32(ctx, 31, 0x245364u);
    ctx->pc = 0x245360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24535Cu;
    // 0x245360: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x24535Cu, 0x245364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245364u;
label_245364:
    // 0x245364: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x245364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245368: 0xa383e2b8  sb          $v1, -0x1D48($gp)
    ctx->pc = 0x245368u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959800), (uint8_t)GPR_U32(ctx, 3));
label_24536c:
    // 0x24536c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x24536cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245370: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x245370u;
    {
        const bool branch_taken_0x245370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245370u;
        // 0x245374: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245370) {
            ctx->pc = 0x2453A0u;
            goto label_2453a0;
        }
    }
    ctx->pc = 0x245378u;
    // 0x245378: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x245378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24537c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x24537Cu;
    SET_GPR_U32(ctx, 31, 0x245384u);
    ctx->pc = 0x245380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24537Cu;
    // 0x245380: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x24537Cu, 0x245384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245384u;
label_245384:
    // 0x245384: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x245384u;
    {
        const bool branch_taken_0x245384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245384u;
        // 0x245388: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245384) {
            ctx->pc = 0x2453A0u;
            goto label_2453a0;
        }
    }
    ctx->pc = 0x24538Cu;
    // 0x24538c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24538cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245390: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x245390u;
    SET_GPR_U32(ctx, 31, 0x245398u);
    ctx->pc = 0x245394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245390u;
    // 0x245394: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x245390u, 0x245398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245398u;
label_245398:
    // 0x245398: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x245398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24539c: 0xa383e2b9  sb          $v1, -0x1D47($gp)
    ctx->pc = 0x24539cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959801), (uint8_t)GPR_U32(ctx, 3));
label_2453a0:
    // 0x2453a0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2453a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2453a4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2453a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2453a8: 0x8c43fb4c  lw          $v1, -0x4B4($v0)
    ctx->pc = 0x2453a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x14FB4Cu));
    // 0x2453ac: 0xaf90e2a8  sw          $s0, -0x1D58($gp)
    ctx->pc = 0x2453acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959784), GPR_U32(ctx, 16));
    // 0x2453b0: 0xc1b900a  jal         func_6E4028
    ctx->pc = 0x2453B0u;
    SET_GPR_U32(ctx, 31, 0x2453B8u);
    ctx->pc = 0x2453B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2453B0u;
    // 0x2453b4: 0xaf83e2a4  sw          $v1, -0x1D5C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959780), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4028u, 0x2453B0u, 0x2453B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2453B8u;
label_2453b8:
    // 0x2453b8: 0xc0917e8  jal         func_245FA0
    ctx->pc = 0x2453B8u;
    SET_GPR_U32(ctx, 31, 0x2453C0u);
    ctx->pc = 0x245FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245FA0u, 0x2453B8u, 0x2453C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2453C0u;
label_2453c0:
    // 0x2453c0: 0xc0917e0  jal         func_245F80
    ctx->pc = 0x2453C0u;
    SET_GPR_U32(ctx, 31, 0x2453C8u);
    ctx->pc = 0x245F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245F80u, 0x2453C0u, 0x2453C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2453C8u;
label_2453c8:
    // 0x2453c8: 0xc078552  jal         func_1E1548
    ctx->pc = 0x2453C8u;
    SET_GPR_U32(ctx, 31, 0x2453D0u);
    ctx->pc = 0x1E1548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1548u, 0x2453C8u, 0x2453D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2453D0u;
label_2453d0:
    // 0x2453d0: 0x9383e2b4  lbu         $v1, -0x1D4C($gp)
    ctx->pc = 0x2453d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959796)));
    // 0x2453d4: 0x50700001  beql        $v1, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2453D4u;
    {
        const bool branch_taken_0x2453d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x2453d4) {
            ctx->pc = 0x2453D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2453D4u;
            // 0x2453d8: 0xa380e2b4  sb          $zero, -0x1D4C($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294959796), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2453DCu;
            goto label_2453dc;
        }
    }
    ctx->pc = 0x2453DCu;
label_2453dc:
    // 0x2453dc: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x2453dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x2453e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2453e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2453e4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2453E4u;
    SET_GPR_U32(ctx, 31, 0x2453ECu);
    ctx->pc = 0x2453E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2453E4u;
    // 0x2453e8: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2453E4u, 0x2453ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2453ECu;
label_2453ec:
    // 0x2453ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2453ECu;
    {
        const bool branch_taken_0x2453ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2453F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2453ECu;
        // 0x2453f0: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2453ec) {
            ctx->pc = 0x245404u;
            goto label_245404;
        }
    }
    ctx->pc = 0x2453F4u;
    // 0x2453f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2453f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2453f8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2453F8u;
    SET_GPR_U32(ctx, 31, 0x245400u);
    ctx->pc = 0x2453FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2453F8u;
    // 0x2453fc: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2453F8u, 0x245400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245400u;
label_245400:
    // 0x245400: 0xa390e2ba  sb          $s0, -0x1D46($gp)
    ctx->pc = 0x245400u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959802), (uint8_t)GPR_U32(ctx, 16));
label_245404:
    // 0x245404: 0xc0910fa  jal         func_2443E8
    ctx->pc = 0x245404u;
    SET_GPR_U32(ctx, 31, 0x24540Cu);
    ctx->pc = 0x2443E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2443E8u, 0x245404u, 0x24540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24540Cu;
label_24540c:
    // 0x24540c: 0xc091aba  jal         func_246AE8
    ctx->pc = 0x24540Cu;
    SET_GPR_U32(ctx, 31, 0x245414u);
    ctx->pc = 0x246AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246AE8u, 0x24540Cu, 0x245414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245414u;
label_245414:
    // 0x245414: 0xc1c41b4  jal         func_7106D0
    ctx->pc = 0x245414u;
    SET_GPR_U32(ctx, 31, 0x24541Cu);
    ctx->pc = 0x245418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245414u;
    // 0x245418: 0xa380e2b6  sb          $zero, -0x1D4A($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959798), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7106D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7106D0u, 0x245414u, 0x24541Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24541Cu;
label_24541c:
    // 0x24541c: 0x24040085  addiu       $a0, $zero, 0x85
    ctx->pc = 0x24541cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x245420: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x245420u;
    SET_GPR_U32(ctx, 31, 0x245428u);
    ctx->pc = 0x245424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245420u;
    // 0x245424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x245420u, 0x245428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245428u;
label_245428:
    // 0x245428: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x245428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24542c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24542cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245430: 0x3e00008  jr          $ra
    ctx->pc = 0x245430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245430u;
        // 0x245434: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245438u;
}
