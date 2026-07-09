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

// Function: sub_00610060
// Address: 0x610060 - 0x610208
void sub_00610060_0x610060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00610060_0x610060");
#endif

    switch (ctx->pc) {
        case 0x61009cu: goto label_61009c;
        case 0x6100b0u: goto label_6100b0;
        case 0x6100c0u: goto label_6100c0;
        case 0x6100ccu: goto label_6100cc;
        case 0x6100e0u: goto label_6100e0;
        case 0x6100e8u: goto label_6100e8;
        case 0x6100f4u: goto label_6100f4;
        case 0x610158u: goto label_610158;
        case 0x61016cu: goto label_61016c;
        case 0x610188u: goto label_610188;
        case 0x610194u: goto label_610194;
        case 0x6101b8u: goto label_6101b8;
        default: break;
    }

    ctx->pc = 0x610060u;

    // 0x610060: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x610060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x610064: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x610064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x610068: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x610068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x61006c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x61006cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610070: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x610070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x610074: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x610074u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610078: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x610078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x61007c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x61007cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x610080: 0x12400057  beqz        $s2, . + 4 + (0x57 << 2)
    ctx->pc = 0x610080u;
    {
        const bool branch_taken_0x610080 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x610084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610080u;
        // 0x610084: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610080) {
            ctx->pc = 0x6101E0u;
            goto label_6101e0;
        }
    }
    ctx->pc = 0x610088u;
    // 0x610088: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x610088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x61008c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61008cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610090: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x610090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x610094: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x610094u;
    SET_GPR_U32(ctx, 31, 0x61009Cu);
    ctx->pc = 0x610098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610094u;
    // 0x610098: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x610094u, 0x61009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61009Cu;
label_61009c:
    // 0x61009c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x61009cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6100a0: 0x10430050  beq         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x6100A0u;
    {
        const bool branch_taken_0x6100a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6100A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6100A0u;
        // 0x6100a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6100a0) {
            ctx->pc = 0x6101E4u;
            goto label_6101e4;
        }
    }
    ctx->pc = 0x6100A8u;
    // 0x6100a8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x6100A8u;
    SET_GPR_U32(ctx, 31, 0x6100B0u);
    ctx->pc = 0x6100ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6100A8u;
    // 0x6100ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x6100A8u, 0x6100B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6100B0u;
label_6100b0:
    // 0x6100b0: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x6100B0u;
    {
        const bool branch_taken_0x6100b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6100B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6100B0u;
        // 0x6100b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6100b0) {
            ctx->pc = 0x6101E4u;
            goto label_6101e4;
        }
    }
    ctx->pc = 0x6100B8u;
    // 0x6100b8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x6100B8u;
    SET_GPR_U32(ctx, 31, 0x6100C0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x6100B8u, 0x6100C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6100C0u;
label_6100c0:
    // 0x6100c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6100c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6100c4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x6100C4u;
    SET_GPR_U32(ctx, 31, 0x6100CCu);
    ctx->pc = 0x6100C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6100C4u;
    // 0x6100c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x6100C4u, 0x6100CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6100CCu;
label_6100cc:
    // 0x6100cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6100ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6100d0: 0x14430044  bne         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x6100D0u;
    {
        const bool branch_taken_0x6100d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6100D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6100D0u;
        // 0x6100d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6100d0) {
            ctx->pc = 0x6101E4u;
            goto label_6101e4;
        }
    }
    ctx->pc = 0x6100D8u;
    // 0x6100d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6100d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6100dc: 0x0  nop
    ctx->pc = 0x6100dcu;
    // NOP
label_6100e0:
    // 0x6100e0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6100E0u;
    SET_GPR_U32(ctx, 31, 0x6100E8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6100E0u, 0x6100E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6100E8u;
label_6100e8:
    // 0x6100e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6100e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6100ec: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6100ECu;
    SET_GPR_U32(ctx, 31, 0x6100F4u);
    ctx->pc = 0x6100F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6100ECu;
    // 0x6100f0: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6100ECu, 0x6100F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6100F4u;
label_6100f4:
    // 0x6100f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6100f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6100f8: 0x52200036  beql        $s1, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x6100F8u;
    {
        const bool branch_taken_0x6100f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6100f8) {
            ctx->pc = 0x6100FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6100F8u;
            // 0x6100fc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6101D4u;
            goto label_6101d4;
        }
    }
    ctx->pc = 0x610100u;
    // 0x610100: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x610100u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x610104: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x610104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x610108: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x610108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x61010c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x61010Cu;
    {
        const bool branch_taken_0x61010c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61010c) {
            ctx->pc = 0x610110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61010Cu;
            // 0x610110: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x610124u;
            goto label_610124;
        }
    }
    ctx->pc = 0x610114u;
    // 0x610114: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x610114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x610118: 0x5462002e  bnel        $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x610118u;
    {
        const bool branch_taken_0x610118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x610118) {
            ctx->pc = 0x61011Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x610118u;
            // 0x61011c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6101D4u;
            goto label_6101d4;
        }
    }
    ctx->pc = 0x610120u;
    // 0x610120: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x610120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_610124:
    // 0x610124: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x610124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x610128: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x610128u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x61012c: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x61012Cu;
    {
        const bool branch_taken_0x61012c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61012Cu;
        // 0x610130: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61012c) {
            ctx->pc = 0x6101D0u;
            goto label_6101d0;
        }
    }
    ctx->pc = 0x610134u;
    // 0x610134: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x610134u;
    {
        const bool branch_taken_0x610134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610134u;
        // 0x610138: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610134) {
            ctx->pc = 0x6101D0u;
            goto label_6101d0;
        }
    }
    ctx->pc = 0x61013Cu;
    // 0x61013c: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x61013Cu;
    {
        const bool branch_taken_0x61013c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61013Cu;
        // 0x610140: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61013c) {
            ctx->pc = 0x6101D0u;
            goto label_6101d0;
        }
    }
    ctx->pc = 0x610144u;
    // 0x610144: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x610144u;
    {
        const bool branch_taken_0x610144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610144u;
        // 0x610148: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610144) {
            ctx->pc = 0x6101D0u;
            goto label_6101d0;
        }
    }
    ctx->pc = 0x61014Cu;
    // 0x61014c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x61014cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x610150: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x610150u;
    SET_GPR_U32(ctx, 31, 0x610158u);
    ctx->pc = 0x610154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610150u;
    // 0x610154: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x610150u, 0x610158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610158u;
label_610158:
    // 0x610158: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x610158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x61015c: 0x5043001d  beql        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x61015Cu;
    {
        const bool branch_taken_0x61015c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x61015c) {
            ctx->pc = 0x610160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61015Cu;
            // 0x610160: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6101D4u;
            goto label_6101d4;
        }
    }
    ctx->pc = 0x610164u;
    // 0x610164: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x610164u;
    SET_GPR_U32(ctx, 31, 0x61016Cu);
    ctx->pc = 0x610168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610164u;
    // 0x610168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x610164u, 0x61016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61016Cu;
label_61016c:
    // 0x61016c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x61016Cu;
    {
        const bool branch_taken_0x61016c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61016c) {
            ctx->pc = 0x610170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61016Cu;
            // 0x610170: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6101D4u;
            goto label_6101d4;
        }
    }
    ctx->pc = 0x610174u;
    // 0x610174: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x610174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x610178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x610178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61017c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x61017cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x610180: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x610180u;
    SET_GPR_U32(ctx, 31, 0x610188u);
    ctx->pc = 0x610184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610180u;
    // 0x610184: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x610180u, 0x610188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610188u;
label_610188:
    // 0x610188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x610188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61018c: 0xc189a64  jal         func_626990
    ctx->pc = 0x61018Cu;
    SET_GPR_U32(ctx, 31, 0x610194u);
    ctx->pc = 0x610190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61018Cu;
    // 0x610190: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x61018Cu, 0x610194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610194u;
label_610194:
    // 0x610194: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x610194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x610198: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x610198u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x61019c: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x61019cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6101a0: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x6101a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x6101a4: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6101A4u;
    {
        const bool branch_taken_0x6101a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6101a4) {
            ctx->pc = 0x6101A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6101A4u;
            // 0x6101a8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6101D4u;
            goto label_6101d4;
        }
    }
    ctx->pc = 0x6101ACu;
    // 0x6101ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6101acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6101b0: 0xc182ee0  jal         func_60BB80
    ctx->pc = 0x6101B0u;
    SET_GPR_U32(ctx, 31, 0x6101B8u);
    ctx->pc = 0x6101B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6101B0u;
    // 0x6101b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60BB80u, 0x6101B0u, 0x6101B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6101B8u;
label_6101b8:
    // 0x6101b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6101B8u;
    {
        const bool branch_taken_0x6101b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6101BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6101B8u;
        // 0x6101bc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6101b8) {
            ctx->pc = 0x6101D4u;
            goto label_6101d4;
        }
    }
    ctx->pc = 0x6101C0u;
    // 0x6101c0: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6101C0u;
    {
        const bool branch_taken_0x6101c0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x6101c0) {
            ctx->pc = 0x6101C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6101C0u;
            // 0x6101c4: 0xae910000  sw          $s1, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6101C8u;
            goto label_6101c8;
        }
    }
    ctx->pc = 0x6101C8u;
label_6101c8:
    // 0x6101c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6101C8u;
    {
        const bool branch_taken_0x6101c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6101CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6101C8u;
        // 0x6101cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6101c8) {
            ctx->pc = 0x6101E4u;
            goto label_6101e4;
        }
    }
    ctx->pc = 0x6101D0u;
label_6101d0:
    // 0x6101d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6101d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6101d4:
    // 0x6101d4: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x6101d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6101d8: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x6101D8u;
    {
        const bool branch_taken_0x6101d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6101d8) {
            ctx->pc = 0x6100E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6100e0;
        }
    }
    ctx->pc = 0x6101E0u;
label_6101e0:
    // 0x6101e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6101e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6101e4:
    // 0x6101e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6101e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6101e8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6101e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6101ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6101ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6101f0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6101f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6101f4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6101f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6101f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6101f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6101fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6101FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6101FCu;
        // 0x610200: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6101FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610204u;
    // 0x610204: 0x0  nop
    ctx->pc = 0x610204u;
    // NOP
}
