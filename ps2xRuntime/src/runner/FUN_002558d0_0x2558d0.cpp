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

// Function: FUN_002558d0
// Address: 0x2558d0 - 0x255a48
void FUN_002558d0_0x2558d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002558d0_0x2558d0");
#endif

    switch (ctx->pc) {
        case 0x25591cu: goto label_25591c;
        case 0x25592cu: goto label_25592c;
        case 0x25593cu: goto label_25593c;
        case 0x25594cu: goto label_25594c;
        case 0x25595cu: goto label_25595c;
        case 0x25596cu: goto label_25596c;
        case 0x255988u: goto label_255988;
        case 0x2559a4u: goto label_2559a4;
        case 0x2559c4u: goto label_2559c4;
        case 0x2559e0u: goto label_2559e0;
        case 0x2559f8u: goto label_2559f8;
        case 0x255a14u: goto label_255a14;
        case 0x255a24u: goto label_255a24;
        default: break;
    }

    ctx->pc = 0x2558d0u;

    // 0x2558d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2558d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2558d4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2558d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2558d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2558d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2558dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2558dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2558e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2558e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2558e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2558e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2558e8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2558e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2558ec: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x2558ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2558f0: 0x1060004e  beqz        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x2558F0u;
    {
        const bool branch_taken_0x2558f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2558F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2558F0u;
        // 0x2558f4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2558f0) {
            ctx->pc = 0x255A2Cu;
            goto label_255a2c;
        }
    }
    ctx->pc = 0x2558F8u;
    // 0x2558f8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2558f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2558fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2558fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x255900: 0x24424410  addiu       $v0, $v0, 0x4410
    ctx->pc = 0x255900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17424));
    // 0x255904: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x255904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x255908: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x255908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25590c: 0x800008  jr          $a0
    ctx->pc = 0x25590Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x255914u: goto label_255914;
            case 0x255924u: goto label_255924;
            case 0x255934u: goto label_255934;
            case 0x255944u: goto label_255944;
            case 0x255954u: goto label_255954;
            case 0x255964u: goto label_255964;
            case 0x255974u: goto label_255974;
            case 0x255990u: goto label_255990;
            case 0x2559ACu: goto label_2559ac;
            case 0x2559CCu: goto label_2559cc;
            case 0x2559E8u: goto label_2559e8;
            case 0x255A00u: goto label_255a00;
            case 0x255A1Cu: goto label_255a1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25590Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x255914u;
label_255914:
    // 0x255914: 0xc095498  jal         func_255260
    ctx->pc = 0x255914u;
    SET_GPR_U32(ctx, 31, 0x25591Cu);
    ctx->pc = 0x255260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255260u, 0x255914u, 0x25591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25591Cu;
label_25591c:
    // 0x25591c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x25591Cu;
    {
        const bool branch_taken_0x25591c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25591Cu;
        // 0x255920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25591c) {
            ctx->pc = 0x255A38u;
            goto label_255a38;
        }
    }
    ctx->pc = 0x255924u;
label_255924:
    // 0x255924: 0xc0954f2  jal         func_2553C8
    ctx->pc = 0x255924u;
    SET_GPR_U32(ctx, 31, 0x25592Cu);
    ctx->pc = 0x2553C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2553C8u, 0x255924u, 0x25592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25592Cu;
label_25592c:
    // 0x25592c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x25592Cu;
    {
        const bool branch_taken_0x25592c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25592Cu;
        // 0x255930: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25592c) {
            ctx->pc = 0x255A38u;
            goto label_255a38;
        }
    }
    ctx->pc = 0x255934u;
label_255934:
    // 0x255934: 0xc095518  jal         func_255460
    ctx->pc = 0x255934u;
    SET_GPR_U32(ctx, 31, 0x25593Cu);
    ctx->pc = 0x255460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255460u, 0x255934u, 0x25593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25593Cu;
label_25593c:
    // 0x25593c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x25593Cu;
    {
        const bool branch_taken_0x25593c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25593Cu;
        // 0x255940: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25593c) {
            ctx->pc = 0x255A34u;
            goto label_255a34;
        }
    }
    ctx->pc = 0x255944u;
label_255944:
    // 0x255944: 0xc09551c  jal         func_255470
    ctx->pc = 0x255944u;
    SET_GPR_U32(ctx, 31, 0x25594Cu);
    ctx->pc = 0x255470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255470u, 0x255944u, 0x25594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25594Cu;
label_25594c:
    // 0x25594c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x25594Cu;
    {
        const bool branch_taken_0x25594c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25594Cu;
        // 0x255950: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25594c) {
            ctx->pc = 0x255A34u;
            goto label_255a34;
        }
    }
    ctx->pc = 0x255954u;
label_255954:
    // 0x255954: 0xc09551e  jal         func_255478
    ctx->pc = 0x255954u;
    SET_GPR_U32(ctx, 31, 0x25595Cu);
    ctx->pc = 0x255478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255478u, 0x255954u, 0x25595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25595Cu;
label_25595c:
    // 0x25595c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x25595Cu;
    {
        const bool branch_taken_0x25595c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25595Cu;
        // 0x255960: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25595c) {
            ctx->pc = 0x255A34u;
            goto label_255a34;
        }
    }
    ctx->pc = 0x255964u;
label_255964:
    // 0x255964: 0xc095520  jal         func_255480
    ctx->pc = 0x255964u;
    SET_GPR_U32(ctx, 31, 0x25596Cu);
    ctx->pc = 0x255968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255964u;
    // 0x255968: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255480u, 0x255964u, 0x25596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25596Cu;
label_25596c:
    // 0x25596c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x25596Cu;
    {
        const bool branch_taken_0x25596c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25596Cu;
        // 0x255970: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25596c) {
            ctx->pc = 0x255A34u;
            goto label_255a34;
        }
    }
    ctx->pc = 0x255974u;
label_255974:
    // 0x255974: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x255974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x255978: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x255978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25597c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25597cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x255980: 0xc095538  jal         func_2554E0
    ctx->pc = 0x255980u;
    SET_GPR_U32(ctx, 31, 0x255988u);
    ctx->pc = 0x255984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255980u;
    // 0x255984: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2554E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2554E0u, 0x255980u, 0x255988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255988u;
label_255988:
    // 0x255988: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x255988u;
    {
        const bool branch_taken_0x255988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255988u;
        // 0x25598c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255988) {
            ctx->pc = 0x255A38u;
            goto label_255a38;
        }
    }
    ctx->pc = 0x255990u;
label_255990:
    // 0x255990: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x255990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x255994: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x255994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x255998: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x255998u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25599c: 0xc095544  jal         func_255510
    ctx->pc = 0x25599Cu;
    SET_GPR_U32(ctx, 31, 0x2559A4u);
    ctx->pc = 0x2559A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25599Cu;
    // 0x2559a0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255510u, 0x25599Cu, 0x2559A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2559A4u;
label_2559a4:
    // 0x2559a4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2559A4u;
    {
        const bool branch_taken_0x2559a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2559A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2559A4u;
        // 0x2559a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2559a4) {
            ctx->pc = 0x255A34u;
            goto label_255a34;
        }
    }
    ctx->pc = 0x2559ACu;
label_2559ac:
    // 0x2559ac: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2559acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2559b0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2559b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2559b4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2559b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2559b8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2559b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2559bc: 0xc095580  jal         func_255600
    ctx->pc = 0x2559BCu;
    SET_GPR_U32(ctx, 31, 0x2559C4u);
    ctx->pc = 0x2559C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2559BCu;
    // 0x2559c0: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255600u, 0x2559BCu, 0x2559C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2559C4u;
label_2559c4:
    // 0x2559c4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2559C4u;
    {
        const bool branch_taken_0x2559c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2559C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2559C4u;
        // 0x2559c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2559c4) {
            ctx->pc = 0x255A38u;
            goto label_255a38;
        }
    }
    ctx->pc = 0x2559CCu;
label_2559cc:
    // 0x2559cc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2559ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2559d0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2559d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2559d4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2559d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2559d8: 0xc0955d6  jal         func_255758
    ctx->pc = 0x2559D8u;
    SET_GPR_U32(ctx, 31, 0x2559E0u);
    ctx->pc = 0x2559DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2559D8u;
    // 0x2559dc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255758u, 0x2559D8u, 0x2559E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2559E0u;
label_2559e0:
    // 0x2559e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2559E0u;
    {
        const bool branch_taken_0x2559e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2559E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2559E0u;
        // 0x2559e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2559e0) {
            ctx->pc = 0x255A34u;
            goto label_255a34;
        }
    }
    ctx->pc = 0x2559E8u;
label_2559e8:
    // 0x2559e8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2559e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2559ec: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2559ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2559f0: 0xc0955f4  jal         func_2557D0
    ctx->pc = 0x2559F0u;
    SET_GPR_U32(ctx, 31, 0x2559F8u);
    ctx->pc = 0x2559F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2559F0u;
    // 0x2559f4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2557D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2557D0u, 0x2559F0u, 0x2559F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2559F8u;
label_2559f8:
    // 0x2559f8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2559F8u;
    {
        const bool branch_taken_0x2559f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2559FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2559F8u;
        // 0x2559fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2559f8) {
            ctx->pc = 0x255A34u;
            goto label_255a34;
        }
    }
    ctx->pc = 0x255A00u;
label_255a00:
    // 0x255a00: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x255a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x255a04: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x255a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x255a08: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x255a08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x255a0c: 0xc095600  jal         func_255800
    ctx->pc = 0x255A0Cu;
    SET_GPR_U32(ctx, 31, 0x255A14u);
    ctx->pc = 0x255A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255A0Cu;
    // 0x255a10: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255800u, 0x255A0Cu, 0x255A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255A14u;
label_255a14:
    // 0x255a14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x255A14u;
    {
        const bool branch_taken_0x255a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A14u;
        // 0x255a18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255a14) {
            ctx->pc = 0x255A34u;
            goto label_255a34;
        }
    }
    ctx->pc = 0x255A1Cu;
label_255a1c:
    // 0x255a1c: 0xc095628  jal         func_2558A0
    ctx->pc = 0x255A1Cu;
    SET_GPR_U32(ctx, 31, 0x255A24u);
    ctx->pc = 0x2558A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2558A0u, 0x255A1Cu, 0x255A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255A24u;
label_255a24:
    // 0x255a24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x255A24u;
    {
        const bool branch_taken_0x255a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A24u;
        // 0x255a28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255a24) {
            ctx->pc = 0x255A34u;
            goto label_255a34;
        }
    }
    ctx->pc = 0x255A2Cu;
label_255a2c:
    // 0x255a2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x255A2Cu;
    {
        const bool branch_taken_0x255a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A2Cu;
        // 0x255a30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255a2c) {
            ctx->pc = 0x255A38u;
            goto label_255a38;
        }
    }
    ctx->pc = 0x255A34u;
label_255a34:
    // 0x255a34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x255a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255a38:
    // 0x255a38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x255a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255a40: 0x3e00008  jr          $ra
    ctx->pc = 0x255A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A40u;
        // 0x255a44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255A48u;
}
