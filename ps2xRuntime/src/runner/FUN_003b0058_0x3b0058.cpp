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

// Function: FUN_003b0058
// Address: 0x3b0058 - 0x3b016c
void FUN_003b0058_0x3b0058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0058_0x3b0058");
#endif

    switch (ctx->pc) {
        case 0x3b0058u: goto label_3b0058;
        case 0x3b005cu: goto label_3b005c;
        case 0x3b0060u: goto label_3b0060;
        case 0x3b0064u: goto label_3b0064;
        case 0x3b0068u: goto label_3b0068;
        case 0x3b006cu: goto label_3b006c;
        case 0x3b0070u: goto label_3b0070;
        case 0x3b0074u: goto label_3b0074;
        case 0x3b0078u: goto label_3b0078;
        case 0x3b007cu: goto label_3b007c;
        case 0x3b0080u: goto label_3b0080;
        case 0x3b0084u: goto label_3b0084;
        case 0x3b0088u: goto label_3b0088;
        case 0x3b008cu: goto label_3b008c;
        case 0x3b0090u: goto label_3b0090;
        case 0x3b0094u: goto label_3b0094;
        case 0x3b0098u: goto label_3b0098;
        case 0x3b009cu: goto label_3b009c;
        case 0x3b00a0u: goto label_3b00a0;
        case 0x3b00a4u: goto label_3b00a4;
        case 0x3b00a8u: goto label_3b00a8;
        case 0x3b00acu: goto label_3b00ac;
        case 0x3b00b0u: goto label_3b00b0;
        case 0x3b00b4u: goto label_3b00b4;
        case 0x3b00b8u: goto label_3b00b8;
        case 0x3b00bcu: goto label_3b00bc;
        case 0x3b00c0u: goto label_3b00c0;
        case 0x3b00c4u: goto label_3b00c4;
        case 0x3b00c8u: goto label_3b00c8;
        case 0x3b00ccu: goto label_3b00cc;
        case 0x3b00d0u: goto label_3b00d0;
        case 0x3b00d4u: goto label_3b00d4;
        case 0x3b00d8u: goto label_3b00d8;
        case 0x3b00dcu: goto label_3b00dc;
        case 0x3b00e0u: goto label_3b00e0;
        case 0x3b00e4u: goto label_3b00e4;
        case 0x3b00e8u: goto label_3b00e8;
        case 0x3b00ecu: goto label_3b00ec;
        case 0x3b00f0u: goto label_3b00f0;
        case 0x3b00f4u: goto label_3b00f4;
        case 0x3b00f8u: goto label_3b00f8;
        case 0x3b00fcu: goto label_3b00fc;
        case 0x3b0100u: goto label_3b0100;
        case 0x3b0104u: goto label_3b0104;
        case 0x3b0108u: goto label_3b0108;
        case 0x3b010cu: goto label_3b010c;
        case 0x3b0110u: goto label_3b0110;
        case 0x3b0114u: goto label_3b0114;
        case 0x3b0118u: goto label_3b0118;
        case 0x3b011cu: goto label_3b011c;
        case 0x3b0120u: goto label_3b0120;
        case 0x3b0124u: goto label_3b0124;
        case 0x3b0128u: goto label_3b0128;
        case 0x3b012cu: goto label_3b012c;
        case 0x3b0130u: goto label_3b0130;
        case 0x3b0134u: goto label_3b0134;
        case 0x3b0138u: goto label_3b0138;
        case 0x3b013cu: goto label_3b013c;
        case 0x3b0140u: goto label_3b0140;
        case 0x3b0144u: goto label_3b0144;
        case 0x3b0148u: goto label_3b0148;
        case 0x3b014cu: goto label_3b014c;
        case 0x3b0150u: goto label_3b0150;
        case 0x3b0154u: goto label_3b0154;
        case 0x3b0158u: goto label_3b0158;
        case 0x3b015cu: goto label_3b015c;
        case 0x3b0160u: goto label_3b0160;
        case 0x3b0164u: goto label_3b0164;
        case 0x3b0168u: goto label_3b0168;
        default: break;
    }

    ctx->pc = 0x3b0058u;

label_3b0058:
    // 0x3b0058: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3b0058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3b005c:
    // 0x3b005c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3b005cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3b0060:
    // 0x3b0060: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3b0060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3b0064:
    // 0x3b0064: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b0064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b0068:
    // 0x3b0068: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3b0068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3b006c:
    // 0x3b006c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3b006cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3b0070:
    // 0x3b0070: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3b0070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3b0074:
    // 0x3b0074: 0xc0f484c  jal         func_3D2130
label_3b0078:
    if (ctx->pc == 0x3B0078u) {
        ctx->pc = 0x3B0078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0074u;
        // 0x3b0078: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B007Cu;
        goto label_3b007c;
    }
    ctx->pc = 0x3B0074u;
    SET_GPR_U32(ctx, 31, 0x3B007Cu);
    ctx->pc = 0x3B0078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0074u;
    // 0x3b0078: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x3B0074u, 0x3B007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B007Cu;
label_3b007c:
    // 0x3b007c: 0x24421388  addiu       $v0, $v0, 0x1388
    ctx->pc = 0x3b007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5000));
label_3b0080:
    // 0x3b0080: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b0080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3b0084:
    // 0x3b0084: 0xae220050  sw          $v0, 0x50($s1)
    ctx->pc = 0x3b0084u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
label_3b0088:
    // 0x3b0088: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b0088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b008c:
    // 0x3b008c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3b008cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b0090:
    // 0x3b0090: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x3b0090u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3b0094:
    // 0x3b0094: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3b0094u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b0098:
    // 0x3b0098: 0x24a57738  addiu       $a1, $a1, 0x7738
    ctx->pc = 0x3b0098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30520));
label_3b009c:
    // 0x3b009c: 0x24c61bb0  addiu       $a2, $a2, 0x1BB0
    ctx->pc = 0x3b009cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7088));
label_3b00a0:
    // 0x3b00a0: 0x8e090010  lw          $t1, 0x10($s0)
    ctx->pc = 0x3b00a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b00a4:
    // 0x3b00a4: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x3b00a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_3b00a8:
    // 0x3b00a8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b00a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b00ac:
    // 0x3b00ac: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b00acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b00b0:
    // 0x3b00b0: 0x40f809  jalr        $v0
label_3b00b4:
    if (ctx->pc == 0x3B00B4u) {
        ctx->pc = 0x3B00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00B0u;
        // 0x3b00b4: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00B8u;
        goto label_3b00b8;
    }
    ctx->pc = 0x3B00B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B00B8u);
        ctx->pc = 0x3B00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00B0u;
        // 0x3b00b4: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B00B0u, 0x3B00B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B00B8u;
label_3b00b8:
    // 0x3b00b8: 0xc115c24  jal         func_457090
label_3b00bc:
    if (ctx->pc == 0x3B00BCu) {
        ctx->pc = 0x3B00BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00B8u;
        // 0x3b00bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00C0u;
        goto label_3b00c0;
    }
    ctx->pc = 0x3B00B8u;
    SET_GPR_U32(ctx, 31, 0x3B00C0u);
    ctx->pc = 0x3B00BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B00B8u;
    // 0x3b00bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457090u, 0x3B00B8u, 0x3B00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B00C0u;
label_3b00c0:
    // 0x3b00c0: 0xae33003c  sw          $s3, 0x3C($s1)
    ctx->pc = 0x3b00c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 19));
label_3b00c4:
    // 0x3b00c4: 0xc117a02  jal         func_45E808
label_3b00c8:
    if (ctx->pc == 0x3B00C8u) {
        ctx->pc = 0x3B00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00C4u;
        // 0x3b00c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00CCu;
        goto label_3b00cc;
    }
    ctx->pc = 0x3B00C4u;
    SET_GPR_U32(ctx, 31, 0x3B00CCu);
    ctx->pc = 0x3B00C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B00C4u;
    // 0x3b00c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B00C4u, 0x3B00CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B00CCu;
label_3b00cc:
    // 0x3b00cc: 0xc117170  jal         func_45C5C0
label_3b00d0:
    if (ctx->pc == 0x3B00D0u) {
        ctx->pc = 0x3B00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00CCu;
        // 0x3b00d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00D4u;
        goto label_3b00d4;
    }
    ctx->pc = 0x3B00CCu;
    SET_GPR_U32(ctx, 31, 0x3B00D4u);
    ctx->pc = 0x3B00D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B00CCu;
    // 0x3b00d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B00CCu, 0x3B00D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B00D4u;
label_3b00d4:
    // 0x3b00d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b00d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b00d8:
    // 0x3b00d8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3b00d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_3b00dc:
    // 0x3b00dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b00dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b00e0:
    // 0x3b00e0: 0xc115ce6  jal         func_457398
label_3b00e4:
    if (ctx->pc == 0x3B00E4u) {
        ctx->pc = 0x3B00E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00E0u;
        // 0x3b00e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00E8u;
        goto label_3b00e8;
    }
    ctx->pc = 0x3B00E0u;
    SET_GPR_U32(ctx, 31, 0x3B00E8u);
    ctx->pc = 0x3B00E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B00E0u;
    // 0x3b00e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B00E0u, 0x3B00E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B00E8u;
label_3b00e8:
    // 0x3b00e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3b00e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b00ec:
    // 0x3b00ec: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x3b00ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3b00f0:
    // 0x3b00f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3b00f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b00f4:
    // 0x3b00f4: 0xc0ebb6a  jal         func_3AEDA8
label_3b00f8:
    if (ctx->pc == 0x3B00F8u) {
        ctx->pc = 0x3B00F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00F4u;
        // 0x3b00f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00FCu;
        goto label_3b00fc;
    }
    ctx->pc = 0x3B00F4u;
    SET_GPR_U32(ctx, 31, 0x3B00FCu);
    ctx->pc = 0x3B00F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B00F4u;
    // 0x3b00f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AEDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AEDA8u, 0x3B00F4u, 0x3B00FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B00FCu;
label_3b00fc:
    // 0x3b00fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3b00fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b0100:
    // 0x3b0100: 0xc117a4c  jal         func_45E930
label_3b0104:
    if (ctx->pc == 0x3B0104u) {
        ctx->pc = 0x3B0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0100u;
        // 0x3b0104: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0108u;
        goto label_3b0108;
    }
    ctx->pc = 0x3B0100u;
    SET_GPR_U32(ctx, 31, 0x3B0108u);
    ctx->pc = 0x3B0104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0100u;
    // 0x3b0104: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B0100u, 0x3B0108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0108u;
label_3b0108:
    // 0x3b0108: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3b0108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3b010c:
    // 0x3b010c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3b010cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b0110:
    // 0x3b0110: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3b0110u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b0114:
    // 0x3b0114: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b0114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0118:
    // 0x3b0118: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b0118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b011c:
    // 0x3b011c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b011cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0120:
    // 0x3b0120: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b0120u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b0124:
    // 0x3b0124: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b0124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b0128:
    // 0x3b0128: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b0128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b012c:
    // 0x3b012c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b012cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b0130:
    // 0x3b0130: 0x40f809  jalr        $v0
label_3b0134:
    if (ctx->pc == 0x3B0134u) {
        ctx->pc = 0x3B0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0130u;
        // 0x3b0134: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0138u;
        goto label_3b0138;
    }
    ctx->pc = 0x3B0130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0138u);
        ctx->pc = 0x3B0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0130u;
        // 0x3b0134: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0130u, 0x3B0138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0138u;
label_3b0138:
    // 0x3b0138: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b0138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b013c:
    // 0x3b013c: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x3b013cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3b0140:
    // 0x3b0140: 0xc115d5a  jal         func_457568
label_3b0144:
    if (ctx->pc == 0x3B0144u) {
        ctx->pc = 0x3B0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0140u;
        // 0x3b0144: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0148u;
        goto label_3b0148;
    }
    ctx->pc = 0x3B0140u;
    SET_GPR_U32(ctx, 31, 0x3B0148u);
    ctx->pc = 0x3B0144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0140u;
    // 0x3b0144: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B0140u, 0x3B0148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0148u;
label_3b0148:
    // 0x3b0148: 0xae300044  sw          $s0, 0x44($s1)
    ctx->pc = 0x3b0148u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 16));
label_3b014c:
    // 0x3b014c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3b014cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b0150:
    // 0x3b0150: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3b0150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3b0154:
    // 0x3b0154: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3b0154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3b0158:
    // 0x3b0158: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3b0158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3b015c:
    // 0x3b015c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3b015cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b0160:
    // 0x3b0160: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3b0160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3b0164:
    // 0x3b0164: 0x3e00008  jr          $ra
label_3b0168:
    if (ctx->pc == 0x3B0168u) {
        ctx->pc = 0x3B0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0164u;
        // 0x3b0168: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B016Cu;
        goto label_fallthrough_0x3b0164;
    }
    ctx->pc = 0x3B0164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0164u;
        // 0x3b0168: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b0164:
    ctx->pc = 0x3B016Cu;
}
