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

// Function: FUN_004fffe0
// Address: 0x4fffe0 - 0x5000f4
void FUN_004fffe0_0x4fffe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fffe0_0x4fffe0");
#endif

    switch (ctx->pc) {
        case 0x50000cu: goto label_50000c;
        case 0x50001cu: goto label_50001c;
        case 0x50002cu: goto label_50002c;
        case 0x500040u: goto label_500040;
        case 0x500050u: goto label_500050;
        case 0x50005cu: goto label_50005c;
        case 0x500074u: goto label_500074;
        case 0x500084u: goto label_500084;
        case 0x5000b4u: goto label_5000b4;
        case 0x5000c8u: goto label_5000c8;
        case 0x5000e4u: goto label_5000e4;
        default: break;
    }

    ctx->pc = 0x4fffe0u;

    // 0x4fffe0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4fffe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4fffe4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4fffe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4fffe8: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4fffe8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4fffec: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4fffecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4ffff0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x4ffff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x4ffff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ffff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffff8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4ffff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ffffc: 0x1450000e  bne         $v0, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x4FFFFCu;
    {
        const bool branch_taken_0x4ffffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4ffffc) {
            ctx->pc = 0x500038u;
            goto label_500038;
        }
    }
    ctx->pc = 0x500004u;
    // 0x500004: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x500004u;
    SET_GPR_U32(ctx, 31, 0x50000Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x500004u, 0x50000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50000Cu;
label_50000c:
    // 0x50000c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x50000Cu;
    {
        const bool branch_taken_0x50000c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50000c) {
            ctx->pc = 0x500038u;
            goto label_500038;
        }
    }
    ctx->pc = 0x500014u;
    // 0x500014: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x500014u;
    SET_GPR_U32(ctx, 31, 0x50001Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x500014u, 0x50001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50001Cu;
label_50001c:
    // 0x50001c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x50001cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x500020: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x500020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500024: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x500024u;
    SET_GPR_U32(ctx, 31, 0x50002Cu);
    ctx->pc = 0x500028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500024u;
    // 0x500028: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x500024u, 0x50002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50002Cu;
label_50002c:
    // 0x50002c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x50002cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x500030: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x500030u;
    {
        const bool branch_taken_0x500030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x500034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500030u;
        // 0x500034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500030) {
            ctx->pc = 0x5000E4u;
            goto label_5000e4;
        }
    }
    ctx->pc = 0x500038u;
label_500038:
    // 0x500038: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x500038u;
    SET_GPR_U32(ctx, 31, 0x500040u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x500038u, 0x500040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500040u;
label_500040:
    // 0x500040: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x500040u;
    {
        const bool branch_taken_0x500040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x500040) {
            ctx->pc = 0x50006Cu;
            goto label_50006c;
        }
    }
    ctx->pc = 0x500048u;
    // 0x500048: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x500048u;
    SET_GPR_U32(ctx, 31, 0x500050u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x500048u, 0x500050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500050u;
label_500050:
    // 0x500050: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x500050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500054: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x500054u;
    SET_GPR_U32(ctx, 31, 0x50005Cu);
    ctx->pc = 0x500058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500054u;
    // 0x500058: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x500054u, 0x50005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50005Cu;
label_50005c:
    // 0x50005c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x50005cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x500060: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x500060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x500064: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x500064u;
    {
        const bool branch_taken_0x500064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x500068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500064u;
        // 0x500068: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500064) {
            ctx->pc = 0x5000E4u;
            goto label_5000e4;
        }
    }
    ctx->pc = 0x50006Cu;
label_50006c:
    // 0x50006c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x50006Cu;
    SET_GPR_U32(ctx, 31, 0x500074u);
    ctx->pc = 0x500070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50006Cu;
    // 0x500070: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x50006Cu, 0x500074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500074u;
label_500074:
    // 0x500074: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x500074u;
    {
        const bool branch_taken_0x500074 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x500078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500074u;
        // 0x500078: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500074) {
            ctx->pc = 0x5000A4u;
            goto label_5000a4;
        }
    }
    ctx->pc = 0x50007Cu;
    // 0x50007c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x50007Cu;
    SET_GPR_U32(ctx, 31, 0x500084u);
    ctx->pc = 0x500080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50007Cu;
    // 0x500080: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x50007Cu, 0x500084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500084u;
label_500084:
    // 0x500084: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x500084u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x500088: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x500088u;
    {
        const bool branch_taken_0x500088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500088u;
        // 0x50008c: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500088) {
            ctx->pc = 0x5000A4u;
            goto label_5000a4;
        }
    }
    ctx->pc = 0x500090u;
    // 0x500090: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x500090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x500094: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x500094u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x500098: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x500098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50009c: 0x1470000f  bne         $v1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x50009Cu;
    {
        const bool branch_taken_0x50009c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x5000A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50009Cu;
        // 0x5000a0: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50009c) {
            ctx->pc = 0x5000DCu;
            goto label_5000dc;
        }
    }
    ctx->pc = 0x5000A4u;
label_5000a4:
    // 0x5000a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5000A4u;
    {
        const bool branch_taken_0x5000a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5000A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5000A4u;
        // 0x5000a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5000a4) {
            ctx->pc = 0x5000C0u;
            goto label_5000c0;
        }
    }
    ctx->pc = 0x5000ACu;
    // 0x5000ac: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x5000ACu;
    SET_GPR_U32(ctx, 31, 0x5000B4u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x5000ACu, 0x5000B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5000B4u;
label_5000b4:
    // 0x5000b4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5000b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5000b8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5000B8u;
    {
        const bool branch_taken_0x5000b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5000BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5000B8u;
        // 0x5000bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5000b8) {
            ctx->pc = 0x5000DCu;
            goto label_5000dc;
        }
    }
    ctx->pc = 0x5000C0u;
label_5000c0:
    // 0x5000c0: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5000C0u;
    SET_GPR_U32(ctx, 31, 0x5000C8u);
    ctx->pc = 0x5000C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5000C0u;
    // 0x5000c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5000C0u, 0x5000C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5000C8u;
label_5000c8:
    // 0x5000c8: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x5000c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x5000cc: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x5000ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x5000d0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5000D0u;
    {
        const bool branch_taken_0x5000d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5000D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5000D0u;
        // 0x5000d4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5000d0) {
            ctx->pc = 0x5000DCu;
            goto label_5000dc;
        }
    }
    ctx->pc = 0x5000D8u;
    // 0x5000d8: 0xa2020215  sb          $v0, 0x215($s0)
    ctx->pc = 0x5000d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
label_5000dc:
    // 0x5000dc: 0xc151e22  jal         func_547888
    ctx->pc = 0x5000DCu;
    SET_GPR_U32(ctx, 31, 0x5000E4u);
    ctx->pc = 0x5000E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5000DCu;
    // 0x5000e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x5000DCu, 0x5000E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5000E4u;
label_5000e4:
    // 0x5000e4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5000e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5000e8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x5000e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5000ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5000ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5000F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5000ECu;
        // 0x5000f0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5000ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5000F4u;
}
