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

// Function: sub_005E9FA8
// Address: 0x5e9fa8 - 0x5ea810
void sub_005E9FA8_0x5e9fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E9FA8_0x5e9fa8");
#endif

    switch (ctx->pc) {
        case 0x5e9fd4u: goto label_5e9fd4;
        case 0x5ea05cu: goto label_5ea05c;
        case 0x5ea0e8u: goto label_5ea0e8;
        case 0x5ea128u: goto label_5ea128;
        case 0x5ea184u: goto label_5ea184;
        case 0x5ea18cu: goto label_5ea18c;
        case 0x5ea198u: goto label_5ea198;
        case 0x5ea1a0u: goto label_5ea1a0;
        case 0x5ea1acu: goto label_5ea1ac;
        case 0x5ea1b4u: goto label_5ea1b4;
        case 0x5ea1bcu: goto label_5ea1bc;
        case 0x5ea1c4u: goto label_5ea1c4;
        case 0x5ea1ccu: goto label_5ea1cc;
        case 0x5ea1dcu: goto label_5ea1dc;
        case 0x5ea1e8u: goto label_5ea1e8;
        case 0x5ea1f8u: goto label_5ea1f8;
        case 0x5ea218u: goto label_5ea218;
        case 0x5ea220u: goto label_5ea220;
        case 0x5ea228u: goto label_5ea228;
        case 0x5ea230u: goto label_5ea230;
        case 0x5ea238u: goto label_5ea238;
        case 0x5ea280u: goto label_5ea280;
        case 0x5ea2ecu: goto label_5ea2ec;
        case 0x5ea300u: goto label_5ea300;
        case 0x5ea308u: goto label_5ea308;
        case 0x5ea330u: goto label_5ea330;
        case 0x5ea340u: goto label_5ea340;
        case 0x5ea37cu: goto label_5ea37c;
        case 0x5ea3e0u: goto label_5ea3e0;
        case 0x5ea3f0u: goto label_5ea3f0;
        case 0x5ea410u: goto label_5ea410;
        case 0x5ea45cu: goto label_5ea45c;
        case 0x5ea46cu: goto label_5ea46c;
        case 0x5ea480u: goto label_5ea480;
        case 0x5ea49cu: goto label_5ea49c;
        case 0x5ea4b0u: goto label_5ea4b0;
        case 0x5ea4b8u: goto label_5ea4b8;
        case 0x5ea4c0u: goto label_5ea4c0;
        case 0x5ea4d0u: goto label_5ea4d0;
        case 0x5ea4e0u: goto label_5ea4e0;
        case 0x5ea4f8u: goto label_5ea4f8;
        case 0x5ea510u: goto label_5ea510;
        case 0x5ea528u: goto label_5ea528;
        case 0x5ea53cu: goto label_5ea53c;
        case 0x5ea54cu: goto label_5ea54c;
        case 0x5ea554u: goto label_5ea554;
        case 0x5ea570u: goto label_5ea570;
        case 0x5ea580u: goto label_5ea580;
        case 0x5ea5a0u: goto label_5ea5a0;
        case 0x5ea5acu: goto label_5ea5ac;
        case 0x5ea5bcu: goto label_5ea5bc;
        case 0x5ea5c8u: goto label_5ea5c8;
        case 0x5ea5d0u: goto label_5ea5d0;
        case 0x5ea5ecu: goto label_5ea5ec;
        case 0x5ea600u: goto label_5ea600;
        case 0x5ea648u: goto label_5ea648;
        case 0x5ea65cu: goto label_5ea65c;
        case 0x5ea6b0u: goto label_5ea6b0;
        case 0x5ea6b8u: goto label_5ea6b8;
        case 0x5ea6c0u: goto label_5ea6c0;
        case 0x5ea6d8u: goto label_5ea6d8;
        case 0x5ea6e0u: goto label_5ea6e0;
        case 0x5ea704u: goto label_5ea704;
        case 0x5ea70cu: goto label_5ea70c;
        case 0x5ea75cu: goto label_5ea75c;
        case 0x5ea764u: goto label_5ea764;
        case 0x5ea76cu: goto label_5ea76c;
        case 0x5ea774u: goto label_5ea774;
        case 0x5ea7a8u: goto label_5ea7a8;
        case 0x5ea7b4u: goto label_5ea7b4;
        case 0x5ea7bcu: goto label_5ea7bc;
        case 0x5ea7c4u: goto label_5ea7c4;
        case 0x5ea7ccu: goto label_5ea7cc;
        case 0x5ea7e8u: goto label_5ea7e8;
        case 0x5ea7f0u: goto label_5ea7f0;
        case 0x5ea7f8u: goto label_5ea7f8;
        case 0x5ea800u: goto label_5ea800;
        default: break;
    }

    ctx->pc = 0x5e9fa8u;

label_5e9fa8:
    // 0x5e9fa8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5e9fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5e9fac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5e9facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5e9fb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5e9fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9fb4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5e9fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5e9fb8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5e9fb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9fbc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5e9fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5e9fc0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5e9fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5e9fc4: 0x8e510018  lw          $s1, 0x18($s2)
    ctx->pc = 0x5e9fc4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5e9fc8: 0x8e500044  lw          $s0, 0x44($s2)
    ctx->pc = 0x5e9fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x5e9fcc: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5E9FCCu;
    SET_GPR_U32(ctx, 31, 0x5E9FD4u);
    ctx->pc = 0x5E9FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9FCCu;
    // 0x5e9fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5E9FCCu, 0x5E9FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9FD4u;
label_5e9fd4:
    // 0x5e9fd4: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x5e9fd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e9fd8: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x5e9fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x5e9fdc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E9FDCu;
    {
        const bool branch_taken_0x5e9fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9FDCu;
        // 0x5e9fe0: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9fdc) {
            ctx->pc = 0x5E9FF4u;
            goto label_5e9ff4;
        }
    }
    ctx->pc = 0x5E9FE4u;
    // 0x5e9fe4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5e9fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5e9fe8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5e9fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5e9fec: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5e9fecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5e9ff0: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x5e9ff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
label_5e9ff4:
    // 0x5e9ff4: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x5e9ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x5e9ff8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5E9FF8u;
    {
        const bool branch_taken_0x5e9ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9FF8u;
        // 0x5e9ffc: 0x93a30059  lbu         $v1, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9ff8) {
            ctx->pc = 0x5EA060u;
            goto label_5ea060;
        }
    }
    ctx->pc = 0x5EA000u;
    // 0x5ea000: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5ea000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5ea004: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5ea004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5ea008: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5EA008u;
    {
        const bool branch_taken_0x5ea008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA008u;
        // 0x5ea00c: 0x93a30062  lbu         $v1, 0x62($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea008) {
            ctx->pc = 0x5EA05Cu;
            goto label_5ea05c;
        }
    }
    ctx->pc = 0x5EA010u;
    // 0x5ea010: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x5ea010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x5ea014: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EA014u;
    {
        const bool branch_taken_0x5ea014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea014) {
            ctx->pc = 0x5EA018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA014u;
            // 0x5ea018: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA038u;
            goto label_5ea038;
        }
    }
    ctx->pc = 0x5EA01Cu;
    // 0x5ea01c: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x5ea01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x5ea020: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EA020u;
    {
        const bool branch_taken_0x5ea020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea020) {
            ctx->pc = 0x5EA024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA020u;
            // 0x5ea024: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA038u;
            goto label_5ea038;
        }
    }
    ctx->pc = 0x5EA028u;
    // 0x5ea028: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x5ea028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x5ea02c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EA02Cu;
    {
        const bool branch_taken_0x5ea02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea02c) {
            ctx->pc = 0x5EA030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA02Cu;
            // 0x5ea030: 0x8e430018  lw          $v1, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA04Cu;
            goto label_5ea04c;
        }
    }
    ctx->pc = 0x5EA034u;
    // 0x5ea034: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x5ea034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_5ea038:
    // 0x5ea038: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x5ea038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ea03c: 0x94430226  lhu         $v1, 0x226($v0)
    ctx->pc = 0x5ea03cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 550)));
    // 0x5ea040: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EA040u;
    {
        const bool branch_taken_0x5ea040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5EA044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA040u;
        // 0x5ea044: 0x93a30059  lbu         $v1, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea040) {
            ctx->pc = 0x5EA060u;
            goto label_5ea060;
        }
    }
    ctx->pc = 0x5EA048u;
    // 0x5ea048: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x5ea048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_5ea04c:
    // 0x5ea04c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ea04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea054: 0xc16e3f8  jal         func_5B8FE0
    ctx->pc = 0x5EA054u;
    SET_GPR_U32(ctx, 31, 0x5EA05Cu);
    ctx->pc = 0x5EA058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA054u;
    // 0x5ea058: 0xa0620215  sb          $v0, 0x215($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 533), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8FE0u, 0x5EA054u, 0x5EA05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA05Cu;
label_5ea05c:
    // 0x5ea05c: 0x93a30059  lbu         $v1, 0x59($sp)
    ctx->pc = 0x5ea05cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
label_5ea060:
    // 0x5ea060: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x5ea060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x5ea064: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA064u;
    {
        const bool branch_taken_0x5ea064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA064u;
        // 0x5ea068: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea064) {
            ctx->pc = 0x5EA074u;
            goto label_5ea074;
        }
    }
    ctx->pc = 0x5EA06Cu;
    // 0x5ea06c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5EA06Cu;
    {
        const bool branch_taken_0x5ea06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA06Cu;
        // 0x5ea070: 0x2410000e  addiu       $s0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea06c) {
            ctx->pc = 0x5EA0C4u;
            goto label_5ea0c4;
        }
    }
    ctx->pc = 0x5EA074u;
label_5ea074:
    // 0x5ea074: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA074u;
    {
        const bool branch_taken_0x5ea074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA074u;
        // 0x5ea078: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea074) {
            ctx->pc = 0x5EA084u;
            goto label_5ea084;
        }
    }
    ctx->pc = 0x5EA07Cu;
    // 0x5ea07c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5EA07Cu;
    {
        const bool branch_taken_0x5ea07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA07Cu;
        // 0x5ea080: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea07c) {
            ctx->pc = 0x5EA0C4u;
            goto label_5ea0c4;
        }
    }
    ctx->pc = 0x5EA084u;
label_5ea084:
    // 0x5ea084: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA084u;
    {
        const bool branch_taken_0x5ea084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA084u;
        // 0x5ea088: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea084) {
            ctx->pc = 0x5EA094u;
            goto label_5ea094;
        }
    }
    ctx->pc = 0x5EA08Cu;
    // 0x5ea08c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5EA08Cu;
    {
        const bool branch_taken_0x5ea08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA08Cu;
        // 0x5ea090: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea08c) {
            ctx->pc = 0x5EA0C4u;
            goto label_5ea0c4;
        }
    }
    ctx->pc = 0x5EA094u;
label_5ea094:
    // 0x5ea094: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5ea094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5ea098: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA098u;
    {
        const bool branch_taken_0x5ea098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA098u;
        // 0x5ea09c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea098) {
            ctx->pc = 0x5EA0A8u;
            goto label_5ea0a8;
        }
    }
    ctx->pc = 0x5EA0A0u;
    // 0x5ea0a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EA0A0u;
    {
        const bool branch_taken_0x5ea0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA0A0u;
        // 0x5ea0a4: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea0a0) {
            ctx->pc = 0x5EA0C4u;
            goto label_5ea0c4;
        }
    }
    ctx->pc = 0x5EA0A8u;
label_5ea0a8:
    // 0x5ea0a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA0A8u;
    {
        const bool branch_taken_0x5ea0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA0A8u;
        // 0x5ea0ac: 0x93a2005b  lbu         $v0, 0x5B($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 91)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea0a8) {
            ctx->pc = 0x5EA0B8u;
            goto label_5ea0b8;
        }
    }
    ctx->pc = 0x5EA0B0u;
    // 0x5ea0b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA0B0u;
    {
        const bool branch_taken_0x5ea0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA0B0u;
        // 0x5ea0b4: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea0b0) {
            ctx->pc = 0x5EA0C4u;
            goto label_5ea0c4;
        }
    }
    ctx->pc = 0x5EA0B8u;
label_5ea0b8:
    // 0x5ea0b8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x5ea0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5ea0bc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x5ea0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x5ea0c0: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x5ea0c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_5ea0c4:
    // 0x5ea0c4: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x5ea0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x5ea0c8: 0x52020008  beql        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EA0C8u;
    {
        const bool branch_taken_0x5ea0c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5ea0c8) {
            ctx->pc = 0x5EA0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA0C8u;
            // 0x5ea0cc: 0x8e430018  lw          $v1, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA0ECu;
            goto label_5ea0ec;
        }
    }
    ctx->pc = 0x5EA0D0u;
    // 0x5ea0d0: 0x92420048  lbu         $v0, 0x48($s2)
    ctx->pc = 0x5ea0d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x5ea0d4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EA0D4u;
    {
        const bool branch_taken_0x5ea0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea0d4) {
            ctx->pc = 0x5EA0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA0D4u;
            // 0x5ea0d8: 0x8e430018  lw          $v1, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA0ECu;
            goto label_5ea0ec;
        }
    }
    ctx->pc = 0x5EA0DCu;
    // 0x5ea0dc: 0xae500044  sw          $s0, 0x44($s2)
    ctx->pc = 0x5ea0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 16));
    // 0x5ea0e0: 0xc1248e0  jal         func_492380
    ctx->pc = 0x5EA0E0u;
    SET_GPR_U32(ctx, 31, 0x5EA0E8u);
    ctx->pc = 0x5EA0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA0E0u;
    // 0x5ea0e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492380u, 0x5EA0E0u, 0x5EA0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA0E8u;
label_5ea0e8:
    // 0x5ea0e8: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x5ea0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_5ea0ec:
    // 0x5ea0ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ea0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea0f0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5ea0f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ea0f4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5ea0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ea0f8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5ea0f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ea0fc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5ea0fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ea100: 0xa0620215  sb          $v0, 0x215($v1)
    ctx->pc = 0x5ea100u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ea104: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA104u;
        // 0x5ea108: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA10Cu;
    // 0x5ea10c: 0x0  nop
    ctx->pc = 0x5ea10cu;
    // NOP
    // 0x5ea110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5ea110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5ea114: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5ea114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5ea118: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ea118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea11c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ea11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ea120: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EA120u;
    SET_GPR_U32(ctx, 31, 0x5EA128u);
    ctx->pc = 0x5EA124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA120u;
    // 0x5ea124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EA120u, 0x5EA128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA128u;
label_5ea128:
    // 0x5ea128: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5ea128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ea12c: 0xa200004c  sb          $zero, 0x4C($s0)
    ctx->pc = 0x5ea12cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea130: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x5ea130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x5ea134: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x5ea134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x5ea138: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA138u;
    {
        const bool branch_taken_0x5ea138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA138u;
        // 0x5ea13c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea138) {
            ctx->pc = 0x5EA148u;
            goto label_5ea148;
        }
    }
    ctx->pc = 0x5EA140u;
    // 0x5ea140: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5EA140u;
    {
        const bool branch_taken_0x5ea140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA140u;
        // 0x5ea144: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea140) {
            ctx->pc = 0x5EA14Cu;
            goto label_5ea14c;
        }
    }
    ctx->pc = 0x5EA148u;
label_5ea148:
    // 0x5ea148: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x5ea148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_5ea14c:
    // 0x5ea14c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5ea14cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5ea150: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ea150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ea154: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x5ea154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x5ea158: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5ea158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5ea15c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea15cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea160: 0xa2000048  sb          $zero, 0x48($s0)
    ctx->pc = 0x5ea160u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea164: 0xa2000049  sb          $zero, 0x49($s0)
    ctx->pc = 0x5ea164u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea168: 0xa200004b  sb          $zero, 0x4B($s0)
    ctx->pc = 0x5ea168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 75), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea16c: 0xa200004a  sb          $zero, 0x4A($s0)
    ctx->pc = 0x5ea16cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 74), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea170: 0xe6010038  swc1        $f1, 0x38($s0)
    ctx->pc = 0x5ea170u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x5ea174: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x5ea174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x5ea178: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x5ea178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x5ea17c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EA17Cu;
    SET_GPR_U32(ctx, 31, 0x5EA184u);
    ctx->pc = 0x5EA180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA17Cu;
    // 0x5ea180: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EA17Cu, 0x5EA184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA184u;
label_5ea184:
    // 0x5ea184: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EA184u;
    SET_GPR_U32(ctx, 31, 0x5EA18Cu);
    ctx->pc = 0x5EA188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA184u;
    // 0x5ea188: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EA184u, 0x5EA18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA18Cu;
label_5ea18c:
    // 0x5ea18c: 0x96050020  lhu         $a1, 0x20($s0)
    ctx->pc = 0x5ea18cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5ea190: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EA190u;
    SET_GPR_U32(ctx, 31, 0x5EA198u);
    ctx->pc = 0x5EA194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA190u;
    // 0x5ea194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EA190u, 0x5EA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA198u;
label_5ea198:
    // 0x5ea198: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x5EA198u;
    SET_GPR_U32(ctx, 31, 0x5EA1A0u);
    ctx->pc = 0x5EA19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA198u;
    // 0x5ea19c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x5EA198u, 0x5EA1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1A0u;
label_5ea1a0:
    // 0x5ea1a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ea1a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea1a4: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5EA1A4u;
    SET_GPR_U32(ctx, 31, 0x5EA1ACu);
    ctx->pc = 0x5EA1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1A4u;
    // 0x5ea1a8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5EA1A4u, 0x5EA1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1ACu;
label_5ea1ac:
    // 0x5ea1ac: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5EA1ACu;
    SET_GPR_U32(ctx, 31, 0x5EA1B4u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5EA1ACu, 0x5EA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1B4u;
label_5ea1b4:
    // 0x5ea1b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EA1B4u;
    SET_GPR_U32(ctx, 31, 0x5EA1BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EA1B4u, 0x5EA1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1BCu;
label_5ea1bc:
    // 0x5ea1bc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5EA1BCu;
    SET_GPR_U32(ctx, 31, 0x5EA1C4u);
    ctx->pc = 0x5EA1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1BCu;
    // 0x5ea1c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5EA1BCu, 0x5EA1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1C4u;
label_5ea1c4:
    // 0x5ea1c4: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x5EA1C4u;
    SET_GPR_U32(ctx, 31, 0x5EA1CCu);
    ctx->pc = 0x5EA1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1C4u;
    // 0x5ea1c8: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x5EA1C4u, 0x5EA1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1CCu;
label_5ea1cc:
    // 0x5ea1cc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ea1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ea1d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea1d4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EA1D4u;
    SET_GPR_U32(ctx, 31, 0x5EA1DCu);
    ctx->pc = 0x5EA1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1D4u;
    // 0x5ea1d8: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EA1D4u, 0x5EA1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1DCu;
label_5ea1dc:
    // 0x5ea1dc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5ea1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ea1e0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EA1E0u;
    SET_GPR_U32(ctx, 31, 0x5EA1E8u);
    ctx->pc = 0x5EA1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1E0u;
    // 0x5ea1e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EA1E0u, 0x5EA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1E8u;
label_5ea1e8:
    // 0x5ea1e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ea1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea1ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ea1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea1f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EA1F0u;
    SET_GPR_U32(ctx, 31, 0x5EA1F8u);
    ctx->pc = 0x5EA1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1F0u;
    // 0x5ea1f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EA1F0u, 0x5EA1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1F8u;
label_5ea1f8:
    // 0x5ea1f8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ea1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ea1fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ea1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea200: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ea200u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ea204: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ea204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea208: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5ea208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea210: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5EA210u;
    SET_GPR_U32(ctx, 31, 0x5EA218u);
    ctx->pc = 0x5EA214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA210u;
    // 0x5ea214: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5EA210u, 0x5EA218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA218u;
label_5ea218:
    // 0x5ea218: 0xc17a25a  jal         func_5E8968
    ctx->pc = 0x5EA218u;
    SET_GPR_U32(ctx, 31, 0x5EA220u);
    ctx->pc = 0x5EA21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA218u;
    // 0x5ea21c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E8968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E8968u, 0x5EA218u, 0x5EA220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA220u;
label_5ea220:
    // 0x5ea220: 0xc17a4ce  jal         func_5E9338
    ctx->pc = 0x5EA220u;
    SET_GPR_U32(ctx, 31, 0x5EA228u);
    ctx->pc = 0x5EA224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA220u;
    // 0x5ea224: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9338u, 0x5EA220u, 0x5EA228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA228u;
label_5ea228:
    // 0x5ea228: 0xc17a76a  jal         func_5E9DA8
    ctx->pc = 0x5EA228u;
    SET_GPR_U32(ctx, 31, 0x5EA230u);
    ctx->pc = 0x5EA22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA228u;
    // 0x5ea22c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9DA8u, 0x5EA228u, 0x5EA230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA230u;
label_5ea230:
    // 0x5ea230: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x5EA230u;
    SET_GPR_U32(ctx, 31, 0x5EA238u);
    ctx->pc = 0x5EA234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA230u;
    // 0x5ea234: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x5EA230u, 0x5EA238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA238u;
label_5ea238:
    // 0x5ea238: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5ea238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ea23c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ea23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ea240: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA240u;
        // 0x5ea244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA248u;
    // 0x5ea248: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ea248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5ea24c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5ea24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5ea250: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5ea250u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5ea254: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ea254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea258: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5ea258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5ea25c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5ea25cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5ea260: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5ea260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5ea264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ea264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ea268: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x5ea268u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5ea26c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5ea26cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5ea270: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ea270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5ea274: 0xc45401b4  lwc1        $f20, 0x1B4($v0)
    ctx->pc = 0x5ea274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ea278: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x5EA278u;
    SET_GPR_U32(ctx, 31, 0x5EA280u);
    ctx->pc = 0x5EA27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA278u;
    // 0x5ea27c: 0xc45601b0  lwc1        $f22, 0x1B0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x5EA278u, 0x5EA280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA280u;
label_5ea280:
    // 0x5ea280: 0x92220049  lbu         $v0, 0x49($s1)
    ctx->pc = 0x5ea280u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 73)));
    // 0x5ea284: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5EA284u;
    {
        const bool branch_taken_0x5ea284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea284) {
            ctx->pc = 0x5EA288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA284u;
            // 0x5ea288: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA2B0u;
            goto label_5ea2b0;
        }
    }
    ctx->pc = 0x5EA28Cu;
    // 0x5ea28c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ea28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5ea290: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5ea290u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5ea294: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5ea294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5ea298: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5ea298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5ea29c: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA29Cu;
    {
        const bool branch_taken_0x5ea29c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5ea29c) {
            ctx->pc = 0x5EA2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA29Cu;
            // 0x5ea2a0: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA2B0u;
            goto label_5ea2b0;
        }
    }
    ctx->pc = 0x5EA2A4u;
    // 0x5ea2a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ea2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea2a8: 0xa2220049  sb          $v0, 0x49($s1)
    ctx->pc = 0x5ea2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ea2ac: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x5ea2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_5ea2b0:
    // 0x5ea2b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ea2b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ea2b4: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x5EA2B4u;
    {
        const bool branch_taken_0x5ea2b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea2b4) {
            ctx->pc = 0x5EA328u;
            goto label_5ea328;
        }
    }
    ctx->pc = 0x5EA2BCu;
    // 0x5ea2bc: 0xc621003c  lwc1        $f1, 0x3C($s1)
    ctx->pc = 0x5ea2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ea2c0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5ea2c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5ea2c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea2c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea2c8: 0x0  nop
    ctx->pc = 0x5ea2c8u;
    // NOP
    // 0x5ea2cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ea2ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea2d0: 0x0  nop
    ctx->pc = 0x5ea2d0u;
    // NOP
    // 0x5ea2d4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5EA2D4u;
    {
        const bool branch_taken_0x5ea2d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA2D4u;
        // 0x5ea2d8: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea2d4) {
            ctx->pc = 0x5EA310u;
            goto label_5ea310;
        }
    }
    ctx->pc = 0x5EA2DCu;
    // 0x5ea2dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea2e0: 0x24a571f8  addiu       $a1, $a1, 0x71F8
    ctx->pc = 0x5ea2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29176));
    // 0x5ea2e4: 0xc17a52a  jal         func_5E94A8
    ctx->pc = 0x5EA2E4u;
    SET_GPR_U32(ctx, 31, 0x5EA2ECu);
    ctx->pc = 0x5EA2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA2E4u;
    // 0x5ea2e8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E94A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E94A8u, 0x5EA2E4u, 0x5EA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA2ECu;
label_5ea2ec:
    // 0x5ea2ec: 0xa2200049  sb          $zero, 0x49($s1)
    ctx->pc = 0x5ea2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea2f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea2f4: 0xa220004b  sb          $zero, 0x4B($s1)
    ctx->pc = 0x5ea2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea2f8: 0xc17a76a  jal         func_5E9DA8
    ctx->pc = 0x5EA2F8u;
    SET_GPR_U32(ctx, 31, 0x5EA300u);
    ctx->pc = 0x5EA2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA2F8u;
    // 0x5ea2fc: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9DA8u, 0x5EA2F8u, 0x5EA300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA300u;
label_5ea300:
    // 0x5ea300: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EA300u;
    SET_GPR_U32(ctx, 31, 0x5EA308u);
    ctx->pc = 0x5EA304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA300u;
    // 0x5ea304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EA300u, 0x5EA308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA308u;
label_5ea308:
    // 0x5ea308: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EA308u;
    {
        const bool branch_taken_0x5ea308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea308) {
            ctx->pc = 0x5EA328u;
            goto label_5ea328;
        }
    }
    ctx->pc = 0x5EA310u;
label_5ea310:
    // 0x5ea310: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ea310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ea314: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea318: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ea318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea31c: 0xa2220049  sb          $v0, 0x49($s1)
    ctx->pc = 0x5ea31cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ea320: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5ea320u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5ea324: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x5ea324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
label_5ea328:
    // 0x5ea328: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EA328u;
    SET_GPR_U32(ctx, 31, 0x5EA330u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EA328u, 0x5EA330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA330u;
label_5ea330:
    // 0x5ea330: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA330u;
    {
        const bool branch_taken_0x5ea330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea330) {
            ctx->pc = 0x5EA334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA330u;
            // 0x5ea334: 0x9222004b  lbu         $v0, 0x4B($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 75)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA344u;
            goto label_5ea344;
        }
    }
    ctx->pc = 0x5EA338u;
    // 0x5ea338: 0xc17a7ea  jal         func_5E9FA8
    ctx->pc = 0x5EA338u;
    SET_GPR_U32(ctx, 31, 0x5EA340u);
    ctx->pc = 0x5EA33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA338u;
    // 0x5ea33c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9FA8u;
    goto label_5e9fa8;
    ctx->pc = 0x5EA340u;
label_5ea340:
    // 0x5ea340: 0x9222004b  lbu         $v0, 0x4B($s1)
    ctx->pc = 0x5ea340u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 75)));
label_5ea344:
    // 0x5ea344: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5EA344u;
    {
        const bool branch_taken_0x5ea344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea344) {
            ctx->pc = 0x5EA348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA344u;
            // 0x5ea348: 0x9222004a  lbu         $v0, 0x4A($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA384u;
            goto label_5ea384;
        }
    }
    ctx->pc = 0x5EA34Cu;
    // 0x5ea34c: 0xc6210034  lwc1        $f1, 0x34($s1)
    ctx->pc = 0x5ea34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ea350: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5ea350u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea354: 0x0  nop
    ctx->pc = 0x5ea354u;
    // NOP
    // 0x5ea358: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ea358u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea35c: 0x0  nop
    ctx->pc = 0x5ea35cu;
    // NOP
    // 0x5ea360: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA360u;
    {
        const bool branch_taken_0x5ea360 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ea360) {
            ctx->pc = 0x5EA374u;
            goto label_5ea374;
        }
    }
    ctx->pc = 0x5EA368u;
    // 0x5ea368: 0x46150801  sub.s       $f0, $f1, $f21
    ctx->pc = 0x5ea368u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x5ea36c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA36Cu;
    {
        const bool branch_taken_0x5ea36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA36Cu;
        // 0x5ea370: 0xe6200034  swc1        $f0, 0x34($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea36c) {
            ctx->pc = 0x5EA380u;
            goto label_5ea380;
        }
    }
    ctx->pc = 0x5EA374u;
label_5ea374:
    // 0x5ea374: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5EA374u;
    SET_GPR_U32(ctx, 31, 0x5EA37Cu);
    ctx->pc = 0x5EA378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA374u;
    // 0x5ea378: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5EA374u, 0x5EA37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA37Cu;
label_5ea37c:
    // 0x5ea37c: 0xa220004b  sb          $zero, 0x4B($s1)
    ctx->pc = 0x5ea37cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 0));
label_5ea380:
    // 0x5ea380: 0x9222004a  lbu         $v0, 0x4A($s1)
    ctx->pc = 0x5ea380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
label_5ea384:
    // 0x5ea384: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EA384u;
    {
        const bool branch_taken_0x5ea384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea384) {
            ctx->pc = 0x5EA3B0u;
            goto label_5ea3b0;
        }
    }
    ctx->pc = 0x5EA38Cu;
    // 0x5ea38c: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x5ea38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ea390: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5ea390u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea394: 0x0  nop
    ctx->pc = 0x5ea394u;
    // NOP
    // 0x5ea398: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ea398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea39c: 0x0  nop
    ctx->pc = 0x5ea39cu;
    // NOP
    // 0x5ea3a0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA3A0u;
    {
        const bool branch_taken_0x5ea3a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ea3a0) {
            ctx->pc = 0x5EA3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA3A0u;
            // 0x5ea3a4: 0xa220004a  sb          $zero, 0x4A($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 74), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA3B0u;
            goto label_5ea3b0;
        }
    }
    ctx->pc = 0x5EA3A8u;
    // 0x5ea3a8: 0x46150801  sub.s       $f0, $f1, $f21
    ctx->pc = 0x5ea3a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x5ea3ac: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x5ea3acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
label_5ea3b0:
    // 0x5ea3b0: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x5ea3b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x5ea3b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea3b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea3b8: 0x0  nop
    ctx->pc = 0x5ea3b8u;
    // NOP
    // 0x5ea3bc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5ea3bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea3c0: 0x0  nop
    ctx->pc = 0x5ea3c0u;
    // NOP
    // 0x5ea3c4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA3C4u;
    {
        const bool branch_taken_0x5ea3c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ea3c4) {
            ctx->pc = 0x5EA3D8u;
            goto label_5ea3d8;
        }
    }
    ctx->pc = 0x5EA3CCu;
    // 0x5ea3cc: 0x92220049  lbu         $v0, 0x49($s1)
    ctx->pc = 0x5ea3ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 73)));
    // 0x5ea3d0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5EA3D0u;
    {
        const bool branch_taken_0x5ea3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea3d0) {
            ctx->pc = 0x5EA408u;
            goto label_5ea408;
        }
    }
    ctx->pc = 0x5EA3D8u;
label_5ea3d8:
    // 0x5ea3d8: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x5EA3D8u;
    SET_GPR_U32(ctx, 31, 0x5EA3E0u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x5EA3D8u, 0x5EA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA3E0u;
label_5ea3e0:
    // 0x5ea3e0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5EA3E0u;
    {
        const bool branch_taken_0x5ea3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea3e0) {
            ctx->pc = 0x5EA3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA3E0u;
            // 0x5ea3e4: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA418u;
            goto label_5ea418;
        }
    }
    ctx->pc = 0x5EA3E8u;
    // 0x5ea3e8: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EA3E8u;
    SET_GPR_U32(ctx, 31, 0x5EA3F0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EA3E8u, 0x5EA3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA3F0u;
label_5ea3f0:
    // 0x5ea3f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EA3F0u;
    {
        const bool branch_taken_0x5ea3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea3f0) {
            ctx->pc = 0x5EA408u;
            goto label_5ea408;
        }
    }
    ctx->pc = 0x5EA3F8u;
    // 0x5ea3f8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5ea3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5ea3fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ea3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ea400: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EA400u;
    {
        const bool branch_taken_0x5ea400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea400) {
            ctx->pc = 0x5EA404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA400u;
            // 0x5ea404: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA418u;
            goto label_5ea418;
        }
    }
    ctx->pc = 0x5EA408u;
label_5ea408:
    // 0x5ea408: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x5EA408u;
    SET_GPR_U32(ctx, 31, 0x5EA410u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x5EA408u, 0x5EA410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA410u;
label_5ea410:
    // 0x5ea410: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x5EA410u;
    {
        const bool branch_taken_0x5ea410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA410u;
        // 0x5ea414: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea410) {
            ctx->pc = 0x5EA728u;
            goto label_5ea728;
        }
    }
    ctx->pc = 0x5EA418u;
label_5ea418:
    // 0x5ea418: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x5ea418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5ea41c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5ea41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5ea420: 0x104000c0  beqz        $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x5EA420u;
    {
        const bool branch_taken_0x5ea420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA420u;
        // 0x5ea424: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea420) {
            ctx->pc = 0x5EA724u;
            goto label_5ea724;
        }
    }
    ctx->pc = 0x5EA428u;
    // 0x5ea428: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x5ea428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5ea42c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5ea42cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ea430: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ea430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ea434: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5ea434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ea438: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5ea438u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea43c: 0x0  nop
    ctx->pc = 0x5ea43cu;
    // NOP
    // 0x5ea440: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x5EA440u;
    {
        const bool branch_taken_0x5ea440 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ea440) {
            ctx->pc = 0x5EA4B8u;
            goto label_5ea4b8;
        }
    }
    ctx->pc = 0x5EA448u;
    // 0x5ea448: 0x92220049  lbu         $v0, 0x49($s1)
    ctx->pc = 0x5ea448u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 73)));
    // 0x5ea44c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5EA44Cu;
    {
        const bool branch_taken_0x5ea44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea44c) {
            ctx->pc = 0x5EA4B8u;
            goto label_5ea4b8;
        }
    }
    ctx->pc = 0x5EA454u;
    // 0x5ea454: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA454u;
    SET_GPR_U32(ctx, 31, 0x5EA45Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA454u, 0x5EA45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA45Cu;
label_5ea45c:
    // 0x5ea45c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5EA45Cu;
    {
        const bool branch_taken_0x5ea45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA45Cu;
        // 0x5ea460: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea45c) {
            ctx->pc = 0x5EA48Cu;
            goto label_5ea48c;
        }
    }
    ctx->pc = 0x5EA464u;
    // 0x5ea464: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA464u;
    SET_GPR_U32(ctx, 31, 0x5EA46Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA464u, 0x5EA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA46Cu;
label_5ea46c:
    // 0x5ea46c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ea46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea470: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EA470u;
    {
        const bool branch_taken_0x5ea470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5EA474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA470u;
        // 0x5ea474: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea470) {
            ctx->pc = 0x5EA48Cu;
            goto label_5ea48c;
        }
    }
    ctx->pc = 0x5EA478u;
    // 0x5ea478: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA478u;
    SET_GPR_U32(ctx, 31, 0x5EA480u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA478u, 0x5EA480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA480u;
label_5ea480:
    // 0x5ea480: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ea480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ea484: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5EA484u;
    {
        const bool branch_taken_0x5ea484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA484u;
        // 0x5ea488: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea484) {
            ctx->pc = 0x5EA4B8u;
            goto label_5ea4b8;
        }
    }
    ctx->pc = 0x5EA48Cu;
label_5ea48c:
    // 0x5ea48c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea490: 0x24a571f8  addiu       $a1, $a1, 0x71F8
    ctx->pc = 0x5ea490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29176));
    // 0x5ea494: 0xc17a52a  jal         func_5E94A8
    ctx->pc = 0x5EA494u;
    SET_GPR_U32(ctx, 31, 0x5EA49Cu);
    ctx->pc = 0x5EA498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA494u;
    // 0x5ea498: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E94A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E94A8u, 0x5EA494u, 0x5EA49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA49Cu;
label_5ea49c:
    // 0x5ea49c: 0xa2200049  sb          $zero, 0x49($s1)
    ctx->pc = 0x5ea49cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea4a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea4a4: 0xa220004b  sb          $zero, 0x4B($s1)
    ctx->pc = 0x5ea4a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea4a8: 0xc17a76a  jal         func_5E9DA8
    ctx->pc = 0x5EA4A8u;
    SET_GPR_U32(ctx, 31, 0x5EA4B0u);
    ctx->pc = 0x5EA4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA4A8u;
    // 0x5ea4ac: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9DA8u, 0x5EA4A8u, 0x5EA4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4B0u;
label_5ea4b0:
    // 0x5ea4b0: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EA4B0u;
    SET_GPR_U32(ctx, 31, 0x5EA4B8u);
    ctx->pc = 0x5EA4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA4B0u;
    // 0x5ea4b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EA4B0u, 0x5EA4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4B8u;
label_5ea4b8:
    // 0x5ea4b8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA4B8u;
    SET_GPR_U32(ctx, 31, 0x5EA4C0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA4B8u, 0x5EA4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4C0u;
label_5ea4c0:
    // 0x5ea4c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EA4C0u;
    {
        const bool branch_taken_0x5ea4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA4C0u;
        // 0x5ea4c4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea4c0) {
            ctx->pc = 0x5EA4ECu;
            goto label_5ea4ec;
        }
    }
    ctx->pc = 0x5EA4C8u;
    // 0x5ea4c8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA4C8u;
    SET_GPR_U32(ctx, 31, 0x5EA4D0u);
    ctx->pc = 0x5EA4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA4C8u;
    // 0x5ea4cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA4C8u, 0x5EA4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4D0u;
label_5ea4d0:
    // 0x5ea4d0: 0x10520006  beq         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EA4D0u;
    {
        const bool branch_taken_0x5ea4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x5EA4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA4D0u;
        // 0x5ea4d4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea4d0) {
            ctx->pc = 0x5EA4ECu;
            goto label_5ea4ec;
        }
    }
    ctx->pc = 0x5EA4D8u;
    // 0x5ea4d8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA4D8u;
    SET_GPR_U32(ctx, 31, 0x5EA4E0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA4D8u, 0x5EA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4E0u;
label_5ea4e0:
    // 0x5ea4e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ea4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ea4e4: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x5EA4E4u;
    {
        const bool branch_taken_0x5ea4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EA4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA4E4u;
        // 0x5ea4e8: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea4e4) {
            ctx->pc = 0x5EA568u;
            goto label_5ea568;
        }
    }
    ctx->pc = 0x5EA4ECu;
label_5ea4ec:
    // 0x5ea4ec: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x5ea4ecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5ea4f0: 0xc17a1b8  jal         func_5E86E0
    ctx->pc = 0x5EA4F0u;
    SET_GPR_U32(ctx, 31, 0x5EA4F8u);
    ctx->pc = 0x5EA4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA4F0u;
    // 0x5ea4f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E86E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E86E0u, 0x5EA4F0u, 0x5EA4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4F8u;
label_5ea4f8:
    // 0x5ea4f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EA4F8u;
    {
        const bool branch_taken_0x5ea4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA4F8u;
        // 0x5ea4fc: 0x92220048  lbu         $v0, 0x48($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea4f8) {
            ctx->pc = 0x5EA518u;
            goto label_5ea518;
        }
    }
    ctx->pc = 0x5EA500u;
    // 0x5ea500: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5EA500u;
    {
        const bool branch_taken_0x5ea500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea500) {
            ctx->pc = 0x5EA534u;
            goto label_5ea534;
        }
    }
    ctx->pc = 0x5EA508u;
    // 0x5ea508: 0xc17a6c0  jal         func_5E9B00
    ctx->pc = 0x5EA508u;
    SET_GPR_U32(ctx, 31, 0x5EA510u);
    ctx->pc = 0x5EA50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA508u;
    // 0x5ea50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9B00u, 0x5EA508u, 0x5EA510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA510u;
label_5ea510:
    // 0x5ea510: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EA510u;
    {
        const bool branch_taken_0x5ea510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA510u;
        // 0x5ea514: 0x92220048  lbu         $v0, 0x48($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea510) {
            ctx->pc = 0x5EA52Cu;
            goto label_5ea52c;
        }
    }
    ctx->pc = 0x5EA518u;
label_5ea518:
    // 0x5ea518: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x5EA518u;
    {
        const bool branch_taken_0x5ea518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea518) {
            ctx->pc = 0x5EA6B0u;
            goto label_5ea6b0;
        }
    }
    ctx->pc = 0x5EA520u;
    // 0x5ea520: 0xc17a6de  jal         func_5E9B78
    ctx->pc = 0x5EA520u;
    SET_GPR_U32(ctx, 31, 0x5EA528u);
    ctx->pc = 0x5EA524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA520u;
    // 0x5ea524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9B78u, 0x5EA520u, 0x5EA528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA528u;
label_5ea528:
    // 0x5ea528: 0x92220048  lbu         $v0, 0x48($s1)
    ctx->pc = 0x5ea528u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 72)));
label_5ea52c:
    // 0x5ea52c: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x5EA52Cu;
    {
        const bool branch_taken_0x5ea52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea52c) {
            ctx->pc = 0x5EA6B0u;
            goto label_5ea6b0;
        }
    }
    ctx->pc = 0x5EA534u;
label_5ea534:
    // 0x5ea534: 0xc17a6f6  jal         func_5E9BD8
    ctx->pc = 0x5EA534u;
    SET_GPR_U32(ctx, 31, 0x5EA53Cu);
    ctx->pc = 0x5EA538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA534u;
    // 0x5ea538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9BD8u, 0x5EA534u, 0x5EA53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA53Cu;
label_5ea53c:
    // 0x5ea53c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EA53Cu;
    {
        const bool branch_taken_0x5ea53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea53c) {
            ctx->pc = 0x5EA540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA53Cu;
            // 0x5ea540: 0xc6200030  lwc1        $f0, 0x30($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA55Cu;
            goto label_5ea55c;
        }
    }
    ctx->pc = 0x5EA544u;
    // 0x5ea544: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5EA544u;
    SET_GPR_U32(ctx, 31, 0x5EA54Cu);
    ctx->pc = 0x5EA548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA544u;
    // 0x5ea548: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5EA544u, 0x5EA54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA54Cu;
label_5ea54c:
    // 0x5ea54c: 0xc17a77a  jal         func_5E9DE8
    ctx->pc = 0x5EA54Cu;
    SET_GPR_U32(ctx, 31, 0x5EA554u);
    ctx->pc = 0x5EA550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA54Cu;
    // 0x5ea550: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9DE8u, 0x5EA54Cu, 0x5EA554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA554u;
label_5ea554:
    // 0x5ea554: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x5EA554u;
    {
        const bool branch_taken_0x5ea554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea554) {
            ctx->pc = 0x5EA6B0u;
            goto label_5ea6b0;
        }
    }
    ctx->pc = 0x5EA55Cu;
label_5ea55c:
    // 0x5ea55c: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5ea55cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5ea560: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x5EA560u;
    {
        const bool branch_taken_0x5ea560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA560u;
        // 0x5ea564: 0xe6200030  swc1        $f0, 0x30($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea560) {
            ctx->pc = 0x5EA6B0u;
            goto label_5ea6b0;
        }
    }
    ctx->pc = 0x5EA568u;
label_5ea568:
    // 0x5ea568: 0xc17a6f6  jal         func_5E9BD8
    ctx->pc = 0x5EA568u;
    SET_GPR_U32(ctx, 31, 0x5EA570u);
    ctx->pc = 0x5EA56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA568u;
    // 0x5ea56c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9BD8u, 0x5EA568u, 0x5EA570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA570u;
label_5ea570:
    // 0x5ea570: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5EA570u;
    {
        const bool branch_taken_0x5ea570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA570u;
        // 0x5ea574: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea570) {
            ctx->pc = 0x5EA5F4u;
            goto label_5ea5f4;
        }
    }
    ctx->pc = 0x5EA578u;
    // 0x5ea578: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5EA578u;
    SET_GPR_U32(ctx, 31, 0x5EA580u);
    ctx->pc = 0x5EA57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA578u;
    // 0x5ea57c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5EA578u, 0x5EA580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA580u;
label_5ea580:
    // 0x5ea580: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x5ea580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x5ea584: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea588: 0x9222004b  lbu         $v0, 0x4B($s1)
    ctx->pc = 0x5ea588u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 75)));
    // 0x5ea58c: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x5ea58cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x5ea590: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x5EA590u;
    {
        const bool branch_taken_0x5ea590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EA594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA590u;
        // 0x5ea594: 0xa232004a  sb          $s2, 0x4A($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 74), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea590) {
            ctx->pc = 0x5EA688u;
            goto label_5ea688;
        }
    }
    ctx->pc = 0x5EA598u;
    // 0x5ea598: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EA598u;
    SET_GPR_U32(ctx, 31, 0x5EA5A0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EA598u, 0x5EA5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5A0u;
label_5ea5a0:
    // 0x5ea5a0: 0x96250024  lhu         $a1, 0x24($s1)
    ctx->pc = 0x5ea5a0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5ea5a4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EA5A4u;
    SET_GPR_U32(ctx, 31, 0x5EA5ACu);
    ctx->pc = 0x5EA5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5A4u;
    // 0x5ea5a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EA5A4u, 0x5EA5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5ACu;
label_5ea5ac:
    // 0x5ea5ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ea5acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea5b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea5b4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EA5B4u;
    SET_GPR_U32(ctx, 31, 0x5EA5BCu);
    ctx->pc = 0x5EA5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5B4u;
    // 0x5ea5b8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EA5B4u, 0x5EA5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5BCu;
label_5ea5bc:
    // 0x5ea5bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ea5bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea5c0: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x5EA5C0u;
    SET_GPR_U32(ctx, 31, 0x5EA5C8u);
    ctx->pc = 0x5EA5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5C0u;
    // 0x5ea5c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x5EA5C0u, 0x5EA5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5C8u;
label_5ea5c8:
    // 0x5ea5c8: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5EA5C8u;
    SET_GPR_U32(ctx, 31, 0x5EA5D0u);
    ctx->pc = 0x5EA5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5C8u;
    // 0x5ea5cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5EA5C8u, 0x5EA5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5D0u;
label_5ea5d0:
    // 0x5ea5d0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5ea5d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5ea5d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea5d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea5d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea5dc: 0xa232004b  sb          $s2, 0x4B($s1)
    ctx->pc = 0x5ea5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 18));
    // 0x5ea5e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5ea5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ea5e4: 0xc179de2  jal         func_5E7788
    ctx->pc = 0x5EA5E4u;
    SET_GPR_U32(ctx, 31, 0x5EA5ECu);
    ctx->pc = 0x5EA5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5E4u;
    // 0x5ea5e8: 0xe6200034  swc1        $f0, 0x34($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7788u, 0x5EA5E4u, 0x5EA5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5ECu;
label_5ea5ec:
    // 0x5ea5ec: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5EA5ECu;
    {
        const bool branch_taken_0x5ea5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA5ECu;
        // 0x5ea5f0: 0xc6210038  lwc1        $f1, 0x38($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea5ec) {
            ctx->pc = 0x5EA68Cu;
            goto label_5ea68c;
        }
    }
    ctx->pc = 0x5EA5F4u;
label_5ea5f4:
    // 0x5ea5f4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x5ea5f4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5ea5f8: 0xc17a20e  jal         func_5E8838
    ctx->pc = 0x5EA5F8u;
    SET_GPR_U32(ctx, 31, 0x5EA600u);
    ctx->pc = 0x5EA5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5F8u;
    // 0x5ea5fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E8838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E8838u, 0x5EA5F8u, 0x5EA600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA600u;
label_5ea600:
    // 0x5ea600: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5EA600u;
    {
        const bool branch_taken_0x5ea600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EA604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA600u;
        // 0x5ea604: 0xc6200038  lwc1        $f0, 0x38($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea600) {
            ctx->pc = 0x5EA664u;
            goto label_5ea664;
        }
    }
    ctx->pc = 0x5EA608u;
    // 0x5ea608: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ea608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5ea60c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5ea60cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5ea610: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5ea610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5ea614: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5ea614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5ea618: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5EA618u;
    {
        const bool branch_taken_0x5ea618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x5ea618) {
            ctx->pc = 0x5EA664u;
            goto label_5ea664;
        }
    }
    ctx->pc = 0x5EA620u;
    // 0x5ea620: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5ea620u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ea624: 0x0  nop
    ctx->pc = 0x5ea624u;
    // NOP
    // 0x5ea628: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5ea628u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea62c: 0x0  nop
    ctx->pc = 0x5ea62cu;
    // NOP
    // 0x5ea630: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x5EA630u;
    {
        const bool branch_taken_0x5ea630 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EA634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA630u;
        // 0x5ea634: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea630) {
            ctx->pc = 0x5EA688u;
            goto label_5ea688;
        }
    }
    ctx->pc = 0x5EA638u;
    // 0x5ea638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea63c: 0x24a5daa8  addiu       $a1, $a1, -0x2558
    ctx->pc = 0x5ea63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957736));
    // 0x5ea640: 0xc17a52a  jal         func_5E94A8
    ctx->pc = 0x5EA640u;
    SET_GPR_U32(ctx, 31, 0x5EA648u);
    ctx->pc = 0x5EA644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA640u;
    // 0x5ea644: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E94A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E94A8u, 0x5EA640u, 0x5EA648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA648u;
label_5ea648:
    // 0x5ea648: 0xe634003c  swc1        $f20, 0x3C($s1)
    ctx->pc = 0x5ea648u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x5ea64c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea650: 0xa2200049  sb          $zero, 0x49($s1)
    ctx->pc = 0x5ea650u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea654: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EA654u;
    SET_GPR_U32(ctx, 31, 0x5EA65Cu);
    ctx->pc = 0x5EA658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA654u;
    // 0x5ea658: 0xa220004b  sb          $zero, 0x4B($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EA654u, 0x5EA65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA65Cu;
label_5ea65c:
    // 0x5ea65c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5EA65Cu;
    {
        const bool branch_taken_0x5ea65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA65Cu;
        // 0x5ea660: 0xc6210038  lwc1        $f1, 0x38($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea65c) {
            ctx->pc = 0x5EA68Cu;
            goto label_5ea68c;
        }
    }
    ctx->pc = 0x5EA664u;
label_5ea664:
    // 0x5ea664: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5ea664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5ea668: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ea668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ea66c: 0x0  nop
    ctx->pc = 0x5ea66cu;
    // NOP
    // 0x5ea670: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5ea670u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea674: 0x0  nop
    ctx->pc = 0x5ea674u;
    // NOP
    // 0x5ea678: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA678u;
    {
        const bool branch_taken_0x5ea678 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EA67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA678u;
        // 0x5ea67c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea678) {
            ctx->pc = 0x5EA688u;
            goto label_5ea688;
        }
    }
    ctx->pc = 0x5EA680u;
    // 0x5ea680: 0xe6210038  swc1        $f1, 0x38($s1)
    ctx->pc = 0x5ea680u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x5ea684: 0xa222004a  sb          $v0, 0x4A($s1)
    ctx->pc = 0x5ea684u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 74), (uint8_t)GPR_U32(ctx, 2));
label_5ea688:
    // 0x5ea688: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x5ea688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5ea68c:
    // 0x5ea68c: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x5ea68cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x5ea690: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea694: 0x0  nop
    ctx->pc = 0x5ea694u;
    // NOP
    // 0x5ea698: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5ea698u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea69c: 0x0  nop
    ctx->pc = 0x5ea69cu;
    // NOP
    // 0x5ea6a0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA6A0u;
    {
        const bool branch_taken_0x5ea6a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EA6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA6A0u;
        // 0x5ea6a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea6a0) {
            ctx->pc = 0x5EA6B0u;
            goto label_5ea6b0;
        }
    }
    ctx->pc = 0x5EA6A8u;
    // 0x5ea6a8: 0xc179de2  jal         func_5E7788
    ctx->pc = 0x5EA6A8u;
    SET_GPR_U32(ctx, 31, 0x5EA6B0u);
    ctx->pc = 0x5EA6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA6A8u;
    // 0x5ea6ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7788u, 0x5EA6A8u, 0x5EA6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA6B0u;
label_5ea6b0:
    // 0x5ea6b0: 0xc17a304  jal         func_5E8C10
    ctx->pc = 0x5EA6B0u;
    SET_GPR_U32(ctx, 31, 0x5EA6B8u);
    ctx->pc = 0x5EA6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA6B0u;
    // 0x5ea6b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E8C10u, 0x5EA6B0u, 0x5EA6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA6B8u;
label_5ea6b8:
    // 0x5ea6b8: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EA6B8u;
    SET_GPR_U32(ctx, 31, 0x5EA6C0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EA6B8u, 0x5EA6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA6C0u;
label_5ea6c0:
    // 0x5ea6c0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5EA6C0u;
    {
        const bool branch_taken_0x5ea6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA6C0u;
        // 0x5ea6c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea6c0) {
            ctx->pc = 0x5EA728u;
            goto label_5ea728;
        }
    }
    ctx->pc = 0x5EA6C8u;
    // 0x5ea6c8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5ea6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5ea6cc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5ea6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ea6d0: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5EA6D0u;
    SET_GPR_U32(ctx, 31, 0x5EA6D8u);
    ctx->pc = 0x5EA6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA6D0u;
    // 0x5ea6d4: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5EA6D0u, 0x5EA6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA6D8u;
label_5ea6d8:
    // 0x5ea6d8: 0xc151454  jal         func_545150
    ctx->pc = 0x5EA6D8u;
    SET_GPR_U32(ctx, 31, 0x5EA6E0u);
    ctx->pc = 0x5EA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA6D8u;
    // 0x5ea6dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5EA6D8u, 0x5EA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA6E0u;
label_5ea6e0:
    // 0x5ea6e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ea6e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea6e4: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EA6E4u;
    {
        const bool branch_taken_0x5ea6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea6e4) {
            ctx->pc = 0x5EA6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA6E4u;
            // 0x5ea6e8: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA6FCu;
            goto label_5ea6fc;
        }
    }
    ctx->pc = 0x5EA6ECu;
    // 0x5ea6ec: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5ea6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5ea6f0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5ea6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5ea6f4: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5ea6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x5ea6f8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5ea6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_5ea6fc:
    // 0x5ea6fc: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5EA6FCu;
    SET_GPR_U32(ctx, 31, 0x5EA704u);
    ctx->pc = 0x5EA700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA6FCu;
    // 0x5ea700: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5EA6FCu, 0x5EA704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA704u;
label_5ea704:
    // 0x5ea704: 0xc151454  jal         func_545150
    ctx->pc = 0x5EA704u;
    SET_GPR_U32(ctx, 31, 0x5EA70Cu);
    ctx->pc = 0x5EA708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA704u;
    // 0x5ea708: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5EA704u, 0x5EA70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA70Cu;
label_5ea70c:
    // 0x5ea70c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ea70cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea710: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EA710u;
    {
        const bool branch_taken_0x5ea710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA710u;
        // 0x5ea714: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea710) {
            ctx->pc = 0x5EA728u;
            goto label_5ea728;
        }
    }
    ctx->pc = 0x5EA718u;
    // 0x5ea718: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5ea718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5ea71c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5ea71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5ea720: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5ea720u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_5ea724:
    // 0x5ea724: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ea724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5ea728:
    // 0x5ea728: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ea728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ea72c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5ea72cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ea730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ea730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ea734: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x5ea734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5ea738: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x5ea738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5ea73c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5ea73cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ea740: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA740u;
        // 0x5ea744: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA748u;
    // 0x5ea748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ea748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ea74c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ea74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ea750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ea750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ea754: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5EA754u;
    SET_GPR_U32(ctx, 31, 0x5EA75Cu);
    ctx->pc = 0x5EA758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA754u;
    // 0x5ea758: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5EA754u, 0x5EA75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA75Cu;
label_5ea75c:
    // 0x5ea75c: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5EA75Cu;
    SET_GPR_U32(ctx, 31, 0x5EA764u);
    ctx->pc = 0x5EA760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA75Cu;
    // 0x5ea760: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5EA75Cu, 0x5EA764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA764u;
label_5ea764:
    // 0x5ea764: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5EA764u;
    SET_GPR_U32(ctx, 31, 0x5EA76Cu);
    ctx->pc = 0x5EA768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA764u;
    // 0x5ea768: 0xa200004b  sb          $zero, 0x4B($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 75), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5EA764u, 0x5EA76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA76Cu;
label_5ea76c:
    // 0x5ea76c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5EA76Cu;
    SET_GPR_U32(ctx, 31, 0x5EA774u);
    ctx->pc = 0x5EA770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA76Cu;
    // 0x5ea770: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5EA76Cu, 0x5EA774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA774u;
label_5ea774:
    // 0x5ea774: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ea774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ea778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ea778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ea77c: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA77Cu;
        // 0x5ea780: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA784u;
    // 0x5ea784: 0x0  nop
    ctx->pc = 0x5ea784u;
    // NOP
    // 0x5ea788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ea788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ea78c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5ea78cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ea790: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ea790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ea794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ea794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ea798: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x5EA798u;
    {
        const bool branch_taken_0x5ea798 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA798u;
        // 0x5ea79c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea798) {
            ctx->pc = 0x5EA7D4u;
            goto label_5ea7d4;
        }
    }
    ctx->pc = 0x5EA7A0u;
    // 0x5ea7a0: 0xc1248a8  jal         func_4922A0
    ctx->pc = 0x5EA7A0u;
    SET_GPR_U32(ctx, 31, 0x5EA7A8u);
    ctx->pc = 0x4922A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4922A0u, 0x5EA7A0u, 0x5EA7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7A8u;
label_5ea7a8:
    // 0x5ea7a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea7ac: 0xc124890  jal         func_492240
    ctx->pc = 0x5EA7ACu;
    SET_GPR_U32(ctx, 31, 0x5EA7B4u);
    ctx->pc = 0x5EA7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA7ACu;
    // 0x5ea7b0: 0xa202004c  sb          $v0, 0x4C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5EA7ACu, 0x5EA7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7B4u;
label_5ea7b4:
    // 0x5ea7b4: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5EA7B4u;
    SET_GPR_U32(ctx, 31, 0x5EA7BCu);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5EA7B4u, 0x5EA7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7BCu;
label_5ea7bc:
    // 0x5ea7bc: 0xc1d3fa4  jal         func_74FE90
    ctx->pc = 0x5EA7BCu;
    SET_GPR_U32(ctx, 31, 0x5EA7C4u);
    ctx->pc = 0x74FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FE90u, 0x5EA7BCu, 0x5EA7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7C4u;
label_5ea7c4:
    // 0x5ea7c4: 0xc1d400e  jal         func_750038
    ctx->pc = 0x5EA7C4u;
    SET_GPR_U32(ctx, 31, 0x5EA7CCu);
    ctx->pc = 0x5EA7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA7C4u;
    // 0x5ea7c8: 0x9204004d  lbu         $a0, 0x4D($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x5EA7C4u, 0x5EA7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7CCu;
label_5ea7cc:
    // 0x5ea7cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5EA7CCu;
    {
        const bool branch_taken_0x5ea7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA7CCu;
        // 0x5ea7d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea7cc) {
            ctx->pc = 0x5EA804u;
            goto label_5ea804;
        }
    }
    ctx->pc = 0x5EA7D4u;
label_5ea7d4:
    // 0x5ea7d4: 0x9202004c  lbu         $v0, 0x4C($s0)
    ctx->pc = 0x5ea7d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x5ea7d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA7D8u;
    {
        const bool branch_taken_0x5ea7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea7d8) {
            ctx->pc = 0x5EA7E8u;
            goto label_5ea7e8;
        }
    }
    ctx->pc = 0x5EA7E0u;
    // 0x5ea7e0: 0xc124890  jal         func_492240
    ctx->pc = 0x5EA7E0u;
    SET_GPR_U32(ctx, 31, 0x5EA7E8u);
    ctx->pc = 0x5EA7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA7E0u;
    // 0x5ea7e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5EA7E0u, 0x5EA7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7E8u;
label_5ea7e8:
    // 0x5ea7e8: 0xc1d4010  jal         func_750040
    ctx->pc = 0x5EA7E8u;
    SET_GPR_U32(ctx, 31, 0x5EA7F0u);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x5EA7E8u, 0x5EA7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7F0u;
label_5ea7f0:
    // 0x5ea7f0: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5EA7F0u;
    SET_GPR_U32(ctx, 31, 0x5EA7F8u);
    ctx->pc = 0x5EA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA7F0u;
    // 0x5ea7f4: 0xa202004d  sb          $v0, 0x4D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 77), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5EA7F0u, 0x5EA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7F8u;
label_5ea7f8:
    // 0x5ea7f8: 0xc1d3f48  jal         func_74FD20
    ctx->pc = 0x5EA7F8u;
    SET_GPR_U32(ctx, 31, 0x5EA800u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x5EA7F8u, 0x5EA800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA800u;
label_5ea800:
    // 0x5ea800: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ea800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ea804:
    // 0x5ea804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ea804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ea808: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA808u;
        // 0x5ea80c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA810u;
}
