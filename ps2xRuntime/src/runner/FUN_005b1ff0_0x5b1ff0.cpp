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

// Function: FUN_005b1ff0
// Address: 0x5b1ff0 - 0x5b2888
void FUN_005b1ff0_0x5b1ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b1ff0_0x5b1ff0");
#endif

    switch (ctx->pc) {
        case 0x5b203cu: goto label_5b203c;
        case 0x5b205cu: goto label_5b205c;
        case 0x5b2068u: goto label_5b2068;
        case 0x5b2070u: goto label_5b2070;
        case 0x5b2080u: goto label_5b2080;
        case 0x5b2094u: goto label_5b2094;
        case 0x5b20a0u: goto label_5b20a0;
        case 0x5b20b8u: goto label_5b20b8;
        case 0x5b20d0u: goto label_5b20d0;
        case 0x5b20e8u: goto label_5b20e8;
        case 0x5b212cu: goto label_5b212c;
        case 0x5b2160u: goto label_5b2160;
        case 0x5b24ccu: goto label_5b24cc;
        default: break;
    }

    ctx->pc = 0x5b1ff0u;

    // 0x5b1ff0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5b1ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5b1ff4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b1ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b1ff8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b1ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b1ffc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5b1ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5b2000: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5b2000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5b2004: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5b2004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2008: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5b2008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5b200c: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x5b200cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b2010: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5b2010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5b2014: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x5b2014u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2018: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5b2018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5b201c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5b201cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5b2020: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5b2020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5b2024: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5b2024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5b2028: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5b2028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5b202c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B202Cu;
    {
        const bool branch_taken_0x5b202c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B202Cu;
        // 0x5b2030: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b202c) {
            ctx->pc = 0x5B2044u;
            goto label_5b2044;
        }
    }
    ctx->pc = 0x5B2034u;
    // 0x5b2034: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B2034u;
    SET_GPR_U32(ctx, 31, 0x5B203Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B2034u, 0x5B203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B203Cu;
label_5b203c:
    // 0x5b203c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B203Cu;
    {
        const bool branch_taken_0x5b203c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B203Cu;
        // 0x5b2040: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b203c) {
            ctx->pc = 0x5B204Cu;
            goto label_5b204c;
        }
    }
    ctx->pc = 0x5B2044u;
label_5b2044:
    // 0x5b2044: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b2044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2048: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b2048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b204c:
    // 0x5b204c: 0x14400203  bnez        $v0, . + 4 + (0x203 << 2)
    ctx->pc = 0x5B204Cu;
    {
        const bool branch_taken_0x5b204c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B204Cu;
        // 0x5b2050: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b204c) {
            ctx->pc = 0x5B285Cu;
            goto label_5b285c;
        }
    }
    ctx->pc = 0x5B2054u;
    // 0x5b2054: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B2054u;
    SET_GPR_U32(ctx, 31, 0x5B205Cu);
    ctx->pc = 0x5B2058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2054u;
    // 0x5b2058: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B2054u, 0x5B205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B205Cu;
label_5b205c:
    // 0x5b205c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b205cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2060: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B2060u;
    SET_GPR_U32(ctx, 31, 0x5B2068u);
    ctx->pc = 0x5B2064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2060u;
    // 0x5b2064: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B2060u, 0x5B2068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2068u;
label_5b2068:
    // 0x5b2068: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B2068u;
    SET_GPR_U32(ctx, 31, 0x5B2070u);
    ctx->pc = 0x5B206Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2068u;
    // 0x5b206c: 0x8c561554  lw          $s6, 0x1554($v0) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B2068u, 0x5B2070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2070u;
label_5b2070:
    // 0x5b2070: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b2070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2074: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b2074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2078: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5B2078u;
    SET_GPR_U32(ctx, 31, 0x5B2080u);
    ctx->pc = 0x5B207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2078u;
    // 0x5b207c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5B2078u, 0x5B2080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2080u;
label_5b2080:
    // 0x5b2080: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5b2080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2084: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B2084u;
    {
        const bool branch_taken_0x5b2084 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b2084) {
            ctx->pc = 0x5B2088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2084u;
            // 0x5b2088: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B20A8u;
            goto label_5b20a8;
        }
    }
    ctx->pc = 0x5B208Cu;
    // 0x5b208c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B208Cu;
    SET_GPR_U32(ctx, 31, 0x5B2094u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B208Cu, 0x5B2094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2094u;
label_5b2094:
    // 0x5b2094: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b2094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2098: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B2098u;
    SET_GPR_U32(ctx, 31, 0x5B20A0u);
    ctx->pc = 0x5B209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2098u;
    // 0x5b209c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B2098u, 0x5B20A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B20A0u;
label_5b20a0:
    // 0x5b20a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5b20a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b20a4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5b20a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_5b20a8:
    // 0x5b20a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b20a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b20ac: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x5b20acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x5b20b0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5B20B0u;
    SET_GPR_U32(ctx, 31, 0x5B20B8u);
    ctx->pc = 0x5B20B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B20B0u;
    // 0x5b20b4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5B20B0u, 0x5B20B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B20B8u;
label_5b20b8:
    // 0x5b20b8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5b20b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5b20bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b20bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b20c0: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x5b20c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x5b20c4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5b20c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5b20c8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5B20C8u;
    SET_GPR_U32(ctx, 31, 0x5B20D0u);
    ctx->pc = 0x5B20CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B20C8u;
    // 0x5b20cc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5B20C8u, 0x5B20D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B20D0u;
label_5b20d0:
    // 0x5b20d0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5b20d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5b20d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b20d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b20d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b20d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b20dc: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x5b20dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5b20e0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5B20E0u;
    SET_GPR_U32(ctx, 31, 0x5B20E8u);
    ctx->pc = 0x5B20E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B20E0u;
    // 0x5b20e4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5B20E0u, 0x5B20E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B20E8u;
label_5b20e8:
    // 0x5b20e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b20e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b20ec: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5b20ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5b20f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b20f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b20f4: 0x12630032  beq         $s3, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x5B20F4u;
    {
        const bool branch_taken_0x5b20f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B20F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B20F4u;
        // 0x5b20f8: 0xae420054  sw          $v0, 0x54($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b20f4) {
            ctx->pc = 0x5B21C0u;
            goto label_5b21c0;
        }
    }
    ctx->pc = 0x5B20FCu;
    // 0x5b20fc: 0x12030028  beq         $s0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x5B20FCu;
    {
        const bool branch_taken_0x5b20fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B20FCu;
        // 0x5b2100: 0x131880  sll         $v1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b20fc) {
            ctx->pc = 0x5B21A0u;
            goto label_5b21a0;
        }
    }
    ctx->pc = 0x5B2104u;
    // 0x5b2104: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5b2104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5b2108: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5b2108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5b210c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x5b210cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5b2110: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x5b2110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5b2114: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B2114u;
    {
        const bool branch_taken_0x5b2114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2114u;
        // 0x5b2118: 0x90620001  lbu         $v0, 0x1($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2114) {
            ctx->pc = 0x5B2120u;
            goto label_5b2120;
        }
    }
    ctx->pc = 0x5B211Cu;
    // 0x5b211c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x5b211cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_5b2120:
    // 0x5b2120: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5b2120u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5b2124: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B2124u;
    SET_GPR_U32(ctx, 31, 0x5B212Cu);
    ctx->pc = 0x5B2128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2124u;
    // 0x5b2128: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B2124u, 0x5B212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B212Cu;
label_5b212c:
    // 0x5b212c: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5b212cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5b2130: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x5b2130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5b2134: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5b2134u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2138: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5b2138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5b213c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x5b213cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5b2140: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x5b2140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5b2144: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B2144u;
    {
        const bool branch_taken_0x5b2144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b2144) {
            ctx->pc = 0x5B2148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2144u;
            // 0x5b2148: 0x90700001  lbu         $s0, 0x1($v1) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2154u;
            goto label_5b2154;
        }
    }
    ctx->pc = 0x5B214Cu;
    // 0x5b214c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x5b214cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5b2150: 0x3050000f  andi        $s0, $v0, 0xF
    ctx->pc = 0x5b2150u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_5b2154:
    // 0x5b2154: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5b2154u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5b2158: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B2158u;
    SET_GPR_U32(ctx, 31, 0x5B2160u);
    ctx->pc = 0x5B215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2158u;
    // 0x5b215c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B2158u, 0x5B2160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2160u;
label_5b2160:
    // 0x5b2160: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5b2160u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2164: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5b2164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b2168: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x5b2168u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x5b216c: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B216Cu;
    {
        const bool branch_taken_0x5b216c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x5B2170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B216Cu;
        // 0x5b2170: 0x270102b  sltu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b216c) {
            ctx->pc = 0x5B2180u;
            goto label_5b2180;
        }
    }
    ctx->pc = 0x5B2174u;
    // 0x5b2174: 0x90620b30  lbu         $v0, 0xB30($v1)
    ctx->pc = 0x5b2174u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x5b2178: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B2178u;
    {
        const bool branch_taken_0x5b2178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5B217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2178u;
        // 0x5b217c: 0x270102b  sltu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2178) {
            ctx->pc = 0x5B2190u;
            goto label_5b2190;
        }
    }
    ctx->pc = 0x5B2180u;
label_5b2180:
    // 0x5b2180: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5B2180u;
    {
        const bool branch_taken_0x5b2180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2180u;
        // 0x5b2184: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2180) {
            ctx->pc = 0x5B2210u;
            goto label_5b2210;
        }
    }
    ctx->pc = 0x5B2188u;
    // 0x5b2188: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5B2188u;
    {
        const bool branch_taken_0x5b2188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2188u;
        // 0x5b218c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2188) {
            ctx->pc = 0x5B2210u;
            goto label_5b2210;
        }
    }
    ctx->pc = 0x5B2190u;
label_5b2190:
    // 0x5b2190: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5B2190u;
    {
        const bool branch_taken_0x5b2190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2190u;
        // 0x5b2194: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2190) {
            ctx->pc = 0x5B220Cu;
            goto label_5b220c;
        }
    }
    ctx->pc = 0x5B2198u;
    // 0x5b2198: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5B2198u;
    {
        const bool branch_taken_0x5b2198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2198u;
        // 0x5b219c: 0xae420054  sw          $v0, 0x54($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2198) {
            ctx->pc = 0x5B2214u;
            goto label_5b2214;
        }
    }
    ctx->pc = 0x5B21A0u;
label_5b21a0:
    // 0x5b21a0: 0x52700008  beql        $s3, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B21A0u;
    {
        const bool branch_taken_0x5b21a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        if (branch_taken_0x5b21a0) {
            ctx->pc = 0x5B21A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B21A0u;
            // 0x5b21a4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B21C4u;
            goto label_5b21c4;
        }
    }
    ctx->pc = 0x5B21A8u;
    // 0x5b21a8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5b21a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5b21ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b21acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b21b0: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x5b21b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5b21b4: 0x2c840010  sltiu       $a0, $a0, 0x10
    ctx->pc = 0x5b21b4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5b21b8: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5B21B8u;
    {
        const bool branch_taken_0x5b21b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B21BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B21B8u;
        // 0x5b21bc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b21b8) {
            ctx->pc = 0x5B2210u;
            goto label_5b2210;
        }
    }
    ctx->pc = 0x5B21C0u;
label_5b21c0:
    // 0x5b21c0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5b21c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5b21c4:
    // 0x5b21c4: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B21C4u;
    {
        const bool branch_taken_0x5b21c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B21C4u;
        // 0x5b21c8: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b21c4) {
            ctx->pc = 0x5B21E8u;
            goto label_5b21e8;
        }
    }
    ctx->pc = 0x5B21CCu;
    // 0x5b21cc: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5b21ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5b21d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b21d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b21d4: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x5b21d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5b21d8: 0x2c840010  sltiu       $a0, $a0, 0x10
    ctx->pc = 0x5b21d8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5b21dc: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B21DCu;
    {
        const bool branch_taken_0x5b21dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B21DCu;
        // 0x5b21e0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b21dc) {
            ctx->pc = 0x5B2210u;
            goto label_5b2210;
        }
    }
    ctx->pc = 0x5B21E4u;
    // 0x5b21e4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5b21e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5b21e8:
    // 0x5b21e8: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B21E8u;
    {
        const bool branch_taken_0x5b21e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b21e8) {
            ctx->pc = 0x5B21FCu;
            goto label_5b21fc;
        }
    }
    ctx->pc = 0x5B21F0u;
    // 0x5b21f0: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B21F0u;
    {
        const bool branch_taken_0x5b21f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B21F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B21F0u;
        // 0x5b21f4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b21f0) {
            ctx->pc = 0x5B2210u;
            goto label_5b2210;
        }
    }
    ctx->pc = 0x5B21F8u;
    // 0x5b21f8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5b21f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5b21fc:
    // 0x5b21fc: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B21FCu;
    {
        const bool branch_taken_0x5b21fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b21fc) {
            ctx->pc = 0x5B2200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B21FCu;
            // 0x5b2200: 0x8e430054  lw          $v1, 0x54($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2218u;
            goto label_5b2218;
        }
    }
    ctx->pc = 0x5B2204u;
    // 0x5b2204: 0x50a20004  beql        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2204u;
    {
        const bool branch_taken_0x5b2204 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b2204) {
            ctx->pc = 0x5B2208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2204u;
            // 0x5b2208: 0x8e430054  lw          $v1, 0x54($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2218u;
            goto label_5b2218;
        }
    }
    ctx->pc = 0x5B220Cu;
label_5b220c:
    // 0x5b220c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5b220cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_5b2210:
    // 0x5b2210: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x5b2210u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
label_5b2214:
    // 0x5b2214: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x5b2214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_5b2218:
    // 0x5b2218: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b2218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b221c: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5B221Cu;
    {
        const bool branch_taken_0x5b221c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B2220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B221Cu;
        // 0x5b2220: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b221c) {
            ctx->pc = 0x5B22B8u;
            goto label_5b22b8;
        }
    }
    ctx->pc = 0x5B2224u;
    // 0x5b2224: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5b2224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5b2228: 0x16c20003  bne         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B2228u;
    {
        const bool branch_taken_0x5b2228 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2228u;
        // 0x5b222c: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2228) {
            ctx->pc = 0x5B2238u;
            goto label_5b2238;
        }
    }
    ctx->pc = 0x5B2230u;
    // 0x5b2230: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5B2230u;
    {
        const bool branch_taken_0x5b2230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2230u;
        // 0x5b2234: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2230) {
            ctx->pc = 0x5B22B0u;
            goto label_5b22b0;
        }
    }
    ctx->pc = 0x5B2238u;
label_5b2238:
    // 0x5b2238: 0x16c20003  bne         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B2238u;
    {
        const bool branch_taken_0x5b2238 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2238u;
        // 0x5b223c: 0x24020048  addiu       $v0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2238) {
            ctx->pc = 0x5B2248u;
            goto label_5b2248;
        }
    }
    ctx->pc = 0x5B2240u;
    // 0x5b2240: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5B2240u;
    {
        const bool branch_taken_0x5b2240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2240u;
        // 0x5b2244: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2240) {
            ctx->pc = 0x5B22B0u;
            goto label_5b22b0;
        }
    }
    ctx->pc = 0x5B2248u;
label_5b2248:
    // 0x5b2248: 0x56c20003  bnel        $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B2248u;
    {
        const bool branch_taken_0x5b2248 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b2248) {
            ctx->pc = 0x5B224Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2248u;
            // 0x5b224c: 0x8ee201e0  lw          $v0, 0x1E0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2258u;
            goto label_5b2258;
        }
    }
    ctx->pc = 0x5B2250u;
    // 0x5b2250: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5B2250u;
    {
        const bool branch_taken_0x5b2250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2250u;
        // 0x5b2254: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2250) {
            ctx->pc = 0x5B22B0u;
            goto label_5b22b0;
        }
    }
    ctx->pc = 0x5B2258u;
label_5b2258:
    // 0x5b2258: 0x2446fffe  addiu       $a2, $v0, -0x2
    ctx->pc = 0x5b2258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x5b225c: 0x2cc30028  sltiu       $v1, $a2, 0x28
    ctx->pc = 0x5b225cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x5b2260: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5B2260u;
    {
        const bool branch_taken_0x5b2260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2260u;
        // 0x5b2264: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2260) {
            ctx->pc = 0x5B22B4u;
            goto label_5b22b4;
        }
    }
    ctx->pc = 0x5B2268u;
    // 0x5b2268: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x5b2268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5b226c: 0x2442a890  addiu       $v0, $v0, -0x5770
    ctx->pc = 0x5b226cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944912));
    // 0x5b2270: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b2270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b2274: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b2274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b2278: 0x800008  jr          $a0
    ctx->pc = 0x5B2278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B2280u: goto label_5b2280;
            case 0x5B2288u: goto label_5b2288;
            case 0x5B2290u: goto label_5b2290;
            case 0x5B22A0u: goto label_5b22a0;
            case 0x5B22ACu: goto label_5b22ac;
            case 0x5B22B4u: goto label_5b22b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B2278u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B2280u;
label_5b2280:
    // 0x5b2280: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5B2280u;
    {
        const bool branch_taken_0x5b2280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2280u;
        // 0x5b2284: 0xae400054  sw          $zero, 0x54($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2280) {
            ctx->pc = 0x5B22B4u;
            goto label_5b22b4;
        }
    }
    ctx->pc = 0x5B2288u;
label_5b2288:
    // 0x5b2288: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B2288u;
    {
        const bool branch_taken_0x5b2288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2288u;
        // 0x5b228c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2288) {
            ctx->pc = 0x5B22B0u;
            goto label_5b22b0;
        }
    }
    ctx->pc = 0x5B2290u;
label_5b2290:
    // 0x5b2290: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b2290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b2294: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b2294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b2298: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B2298u;
    {
        const bool branch_taken_0x5b2298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2298u;
        // 0x5b229c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2298) {
            ctx->pc = 0x5B22B0u;
            goto label_5b22b0;
        }
    }
    ctx->pc = 0x5B22A0u;
label_5b22a0:
    // 0x5b22a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b22a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b22a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B22A4u;
    {
        const bool branch_taken_0x5b22a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B22A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B22A4u;
        // 0x5b22a8: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b22a4) {
            ctx->pc = 0x5B22B0u;
            goto label_5b22b0;
        }
    }
    ctx->pc = 0x5B22ACu;
label_5b22ac:
    // 0x5b22ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b22acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5b22b0:
    // 0x5b22b0: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x5b22b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
label_5b22b4:
    // 0x5b22b4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5b22b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_5b22b8:
    // 0x5b22b8: 0x8e440054  lw          $a0, 0x54($s2)
    ctx->pc = 0x5b22b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x5b22bc: 0x2a22818  mult        $a1, $s5, $v0
    ctx->pc = 0x5b22bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5b22c0: 0x26460024  addiu       $a2, $s2, 0x24
    ctx->pc = 0x5b22c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x5b22c4: 0x26420038  addiu       $v0, $s2, 0x38
    ctx->pc = 0x5b22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x5b22c8: 0x554021  addu        $t0, $v0, $s5
    ctx->pc = 0x5b22c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x5b22cc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5b22ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5b22d0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x5b22d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x5b22d4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5b22d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b22d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5b22d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5b22dc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x5b22dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b22e0: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x5b22e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5b22e4: 0x54600019  bnel        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5B22E4u;
    {
        const bool branch_taken_0x5b22e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b22e4) {
            ctx->pc = 0x5B22E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B22E4u;
            // 0x5b22e8: 0x8e430054  lw          $v1, 0x54($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B234Cu;
            goto label_5b234c;
        }
    }
    ctx->pc = 0x5B22ECu;
    // 0x5b22ec: 0x2642003a  addiu       $v0, $s2, 0x3A
    ctx->pc = 0x5b22ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 58));
    // 0x5b22f0: 0x8e440054  lw          $a0, 0x54($s2)
    ctx->pc = 0x5b22f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x5b22f4: 0x553821  addu        $a3, $v0, $s5
    ctx->pc = 0x5b22f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x5b22f8: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x5b22f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b22fc: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B22FCu;
    {
        const bool branch_taken_0x5b22fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5B2300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B22FCu;
        // 0x5b2300: 0x2451021  addu        $v0, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b22fc) {
            ctx->pc = 0x5B2318u;
            goto label_5b2318;
        }
    }
    ctx->pc = 0x5B2304u;
    // 0x5b2304: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x5b2304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x5b2308: 0xa0400025  sb          $zero, 0x25($v0)
    ctx->pc = 0x5b2308u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b230c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x5b230cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b2310: 0x92420054  lbu         $v0, 0x54($s2)
    ctx->pc = 0x5b2310u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x5b2314: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x5b2314u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
label_5b2318:
    // 0x5b2318: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x5b2318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x5b231c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5b231cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5b2320: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5b2320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5b2324: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5b2324u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b2328: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x5b2328u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5b232c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B232Cu;
    {
        const bool branch_taken_0x5b232c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b232c) {
            ctx->pc = 0x5B2330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B232Cu;
            // 0x5b2330: 0x91020000  lbu         $v0, 0x0($t0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2340u;
            goto label_5b2340;
        }
    }
    ctx->pc = 0x5B2334u;
    // 0x5b2334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b2334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b2338: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x5b2338u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b233c: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x5b233cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
label_5b2340:
    // 0x5b2340: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x5B2340u;
    {
        const bool branch_taken_0x5b2340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2340u;
        // 0x5b2344: 0x158040  sll         $s0, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2340) {
            ctx->pc = 0x5B2458u;
            goto label_5b2458;
        }
    }
    ctx->pc = 0x5B2348u;
    // 0x5b2348: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x5b2348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_5b234c:
    // 0x5b234c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b234cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b2350: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B2350u;
    {
        const bool branch_taken_0x5b2350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B2354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2350u;
        // 0x5b2354: 0x2644003c  addiu       $a0, $s2, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2350) {
            ctx->pc = 0x5B2374u;
            goto label_5b2374;
        }
    }
    ctx->pc = 0x5B2358u;
    // 0x5b2358: 0x151840  sll         $v1, $s5, 1
    ctx->pc = 0x5b2358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x5b235c: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x5b235cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5b2360: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x5b2360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2364: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x5b2364u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5b2368: 0x24420019  addiu       $v0, $v0, 0x19
    ctx->pc = 0x5b2368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25));
    // 0x5b236c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x5B236Cu;
    {
        const bool branch_taken_0x5b236c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B236Cu;
        // 0x5b2370: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b236c) {
            ctx->pc = 0x5B242Cu;
            goto label_5b242c;
        }
    }
    ctx->pc = 0x5B2374u;
label_5b2374:
    // 0x5b2374: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B2374u;
    {
        const bool branch_taken_0x5b2374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2374u;
        // 0x5b2378: 0x158040  sll         $s0, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2374) {
            ctx->pc = 0x5B239Cu;
            goto label_5b239c;
        }
    }
    ctx->pc = 0x5B237Cu;
    // 0x5b237c: 0x151840  sll         $v1, $s5, 1
    ctx->pc = 0x5b237cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x5b2380: 0x2644003c  addiu       $a0, $s2, 0x3C
    ctx->pc = 0x5b2380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x5b2384: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x5b2384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5b2388: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x5b2388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b238c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x5b238cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5b2390: 0x2442ffe7  addiu       $v0, $v0, -0x19
    ctx->pc = 0x5b2390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967271));
    // 0x5b2394: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5B2394u;
    {
        const bool branch_taken_0x5b2394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2394u;
        // 0x5b2398: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2394) {
            ctx->pc = 0x5B242Cu;
            goto label_5b242c;
        }
    }
    ctx->pc = 0x5B239Cu;
label_5b239c:
    // 0x5b239c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b239cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b23a0: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5B23A0u;
    {
        const bool branch_taken_0x5b23a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B23A0u;
        // 0x5b23a4: 0x2644003c  addiu       $a0, $s2, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b23a0) {
            ctx->pc = 0x5B242Cu;
            goto label_5b242c;
        }
    }
    ctx->pc = 0x5B23A8u;
    // 0x5b23a8: 0x903821  addu        $a3, $a0, $s0
    ctx->pc = 0x5b23a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5b23ac: 0x84e50000  lh          $a1, 0x0($a3)
    ctx->pc = 0x5b23acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b23b0: 0x28a2003c  slti        $v0, $a1, 0x3C
    ctx->pc = 0x5b23b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x5b23b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B23B4u;
    {
        const bool branch_taken_0x5b23b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B23B4u;
        // 0x5b23b8: 0x94e30000  lhu         $v1, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b23b4) {
            ctx->pc = 0x5B23ECu;
            goto label_5b23ec;
        }
    }
    ctx->pc = 0x5B23BCu;
    // 0x5b23bc: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x5b23bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x5b23c0: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x5b23c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x5b23c4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5b23c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5b23c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B23C8u;
    {
        const bool branch_taken_0x5b23c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5B23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B23C8u;
        // 0x5b23cc: 0xa4e30000  sh          $v1, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b23c8) {
            ctx->pc = 0x5B23E4u;
            goto label_5b23e4;
        }
    }
    ctx->pc = 0x5B23D0u;
    // 0x5b23d0: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x5b23d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x5b23d4: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5B23D4u;
    {
        const bool branch_taken_0x5b23d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b23d4) {
            ctx->pc = 0x5B23D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B23D4u;
            // 0x5b23d8: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2428u;
            goto label_5b2428;
        }
    }
    ctx->pc = 0x5B23DCu;
    // 0x5b23dc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5B23DCu;
    {
        const bool branch_taken_0x5b23dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B23DCu;
        // 0x5b23e0: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b23dc) {
            ctx->pc = 0x5B2430u;
            goto label_5b2430;
        }
    }
    ctx->pc = 0x5B23E4u;
label_5b23e4:
    // 0x5b23e4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5B23E4u;
    {
        const bool branch_taken_0x5b23e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B23E4u;
        // 0x5b23e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b23e4) {
            ctx->pc = 0x5B2428u;
            goto label_5b2428;
        }
    }
    ctx->pc = 0x5B23ECu;
label_5b23ec:
    // 0x5b23ec: 0x28a2008d  slti        $v0, $a1, 0x8D
    ctx->pc = 0x5b23ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)141) ? 1 : 0);
    // 0x5b23f0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5B23F0u;
    {
        const bool branch_taken_0x5b23f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b23f0) {
            ctx->pc = 0x5B23F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B23F0u;
            // 0x5b23f4: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2430u;
            goto label_5b2430;
        }
    }
    ctx->pc = 0x5B23F8u;
    // 0x5b23f8: 0x2465fffb  addiu       $a1, $v1, -0x5
    ctx->pc = 0x5b23f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5b23fc: 0x51c00  sll         $v1, $a1, 16
    ctx->pc = 0x5b23fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5b2400: 0x33403  sra         $a2, $v1, 16
    ctx->pc = 0x5b2400u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5b2404: 0x28c2008c  slti        $v0, $a2, 0x8C
    ctx->pc = 0x5b2404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x5b2408: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B2408u;
    {
        const bool branch_taken_0x5b2408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2408u;
        // 0x5b240c: 0xa4e50000  sh          $a1, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2408) {
            ctx->pc = 0x5B2424u;
            goto label_5b2424;
        }
    }
    ctx->pc = 0x5B2410u;
    // 0x5b2410: 0x28c200c9  slti        $v0, $a2, 0xC9
    ctx->pc = 0x5b2410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x5b2414: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2414u;
    {
        const bool branch_taken_0x5b2414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2414u;
        // 0x5b2418: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2414) {
            ctx->pc = 0x5B2428u;
            goto label_5b2428;
        }
    }
    ctx->pc = 0x5B241Cu;
    // 0x5b241c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B241Cu;
    {
        const bool branch_taken_0x5b241c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B241Cu;
        // 0x5b2420: 0x240300c8  addiu       $v1, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b241c) {
            ctx->pc = 0x5B2428u;
            goto label_5b2428;
        }
    }
    ctx->pc = 0x5B2424u;
label_5b2424:
    // 0x5b2424: 0x2403008c  addiu       $v1, $zero, 0x8C
    ctx->pc = 0x5b2424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_5b2428:
    // 0x5b2428: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x5b2428u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
label_5b242c:
    // 0x5b242c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x5b242cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_5b2430:
    // 0x5b2430: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x5b2430u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b2434: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B2434u;
    {
        const bool branch_taken_0x5b2434 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5B2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2434u;
        // 0x5b2438: 0x94830000  lhu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2434) {
            ctx->pc = 0x5B2450u;
            goto label_5b2450;
        }
    }
    ctx->pc = 0x5B243Cu;
    // 0x5b243c: 0x284200c9  slti        $v0, $v0, 0xC9
    ctx->pc = 0x5b243cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x5b2440: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2440u;
    {
        const bool branch_taken_0x5b2440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b2440) {
            ctx->pc = 0x5B2444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2440u;
            // 0x5b2444: 0x240300c8  addiu       $v1, $zero, 0xC8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2454u;
            goto label_5b2454;
        }
    }
    ctx->pc = 0x5B2448u;
    // 0x5b2448: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B2448u;
    {
        const bool branch_taken_0x5b2448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2448u;
        // 0x5b244c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2448) {
            ctx->pc = 0x5B2458u;
            goto label_5b2458;
        }
    }
    ctx->pc = 0x5B2450u;
label_5b2450:
    // 0x5b2450: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5b2450u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b2454:
    // 0x5b2454: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x5b2454u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_5b2458:
    // 0x5b2458: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x5b2458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x5b245c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5b245cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b2460: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B2460u;
    {
        const bool branch_taken_0x5b2460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B2464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2460u;
        // 0x5b2464: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2460) {
            ctx->pc = 0x5B2484u;
            goto label_5b2484;
        }
    }
    ctx->pc = 0x5B2468u;
    // 0x5b2468: 0x26420040  addiu       $v0, $s2, 0x40
    ctx->pc = 0x5b2468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x5b246c: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x5b246cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5b2470: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b2470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2474: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x5b2474u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b2478: 0x2463000a  addiu       $v1, $v1, 0xA
    ctx->pc = 0x5b2478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x5b247c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5B247Cu;
    {
        const bool branch_taken_0x5b247c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B247Cu;
        // 0x5b2480: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b247c) {
            ctx->pc = 0x5B249Cu;
            goto label_5b249c;
        }
    }
    ctx->pc = 0x5B2484u;
label_5b2484:
    // 0x5b2484: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B2484u;
    {
        const bool branch_taken_0x5b2484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B2488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2484u;
        // 0x5b2488: 0x26450040  addiu       $a1, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2484) {
            ctx->pc = 0x5B249Cu;
            goto label_5b249c;
        }
    }
    ctx->pc = 0x5B248Cu;
    // 0x5b248c: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x5b248cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5b2490: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x5b2490u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b2494: 0x2442ffce  addiu       $v0, $v0, -0x32
    ctx->pc = 0x5b2494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x5b2498: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x5b2498u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_5b249c:
    // 0x5b249c: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x5b249cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5b24a0: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x5b24a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b24a4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B24A4u;
    {
        const bool branch_taken_0x5b24a4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5B24A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B24A4u;
        // 0x5b24a8: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b24a4) {
            ctx->pc = 0x5B24C0u;
            goto label_5b24c0;
        }
    }
    ctx->pc = 0x5B24ACu;
    // 0x5b24ac: 0x28420065  slti        $v0, $v0, 0x65
    ctx->pc = 0x5b24acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x5b24b0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B24B0u;
    {
        const bool branch_taken_0x5b24b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b24b0) {
            ctx->pc = 0x5B24B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B24B0u;
            // 0x5b24b4: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B24C4u;
            goto label_5b24c4;
        }
    }
    ctx->pc = 0x5B24B8u;
    // 0x5b24b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B24B8u;
    {
        const bool branch_taken_0x5b24b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b24b8) {
            ctx->pc = 0x5B24C4u;
            goto label_5b24c4;
        }
    }
    ctx->pc = 0x5B24C0u;
label_5b24c0:
    // 0x5b24c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b24c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b24c4:
    // 0x5b24c4: 0xc16dad6  jal         func_5B6B58
    ctx->pc = 0x5B24C4u;
    SET_GPR_U32(ctx, 31, 0x5B24CCu);
    ctx->pc = 0x5B24C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B24C4u;
    // 0x5b24c8: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6B58u, 0x5B24C4u, 0x5B24CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B24CCu;
label_5b24cc:
    // 0x5b24cc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B24CCu;
    {
        const bool branch_taken_0x5b24cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B24D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B24CCu;
        // 0x5b24d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b24cc) {
            ctx->pc = 0x5B2504u;
            goto label_5b2504;
        }
    }
    ctx->pc = 0x5B24D4u;
    // 0x5b24d4: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x5b24d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x5b24d8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B24D8u;
    {
        const bool branch_taken_0x5b24d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B24DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B24D8u;
        // 0x5b24dc: 0x26420044  addiu       $v0, $s2, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b24d8) {
            ctx->pc = 0x5B24ECu;
            goto label_5b24ec;
        }
    }
    ctx->pc = 0x5B24E0u;
    // 0x5b24e0: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5B24E0u;
    {
        const bool branch_taken_0x5b24e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B24E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B24E0u;
        // 0x5b24e4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b24e0) {
            ctx->pc = 0x5B250Cu;
            goto label_5b250c;
        }
    }
    ctx->pc = 0x5B24E8u;
    // 0x5b24e8: 0x26420044  addiu       $v0, $s2, 0x44
    ctx->pc = 0x5b24e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
label_5b24ec:
    // 0x5b24ec: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x5b24ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5b24f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b24f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b24f4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x5b24f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b24f8: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x5b24f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x5b24fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B24FCu;
    {
        const bool branch_taken_0x5b24fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B24FCu;
        // 0x5b2500: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b24fc) {
            ctx->pc = 0x5B2524u;
            goto label_5b2524;
        }
    }
    ctx->pc = 0x5B2504u;
label_5b2504:
    // 0x5b2504: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x5b2504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x5b2508: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5b2508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5b250c:
    // 0x5b250c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B250Cu;
    {
        const bool branch_taken_0x5b250c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B2510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B250Cu;
        // 0x5b2510: 0x26450044  addiu       $a1, $s2, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b250c) {
            ctx->pc = 0x5B2524u;
            goto label_5b2524;
        }
    }
    ctx->pc = 0x5B2514u;
    // 0x5b2514: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x5b2514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5b2518: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x5b2518u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b251c: 0x2442ffce  addiu       $v0, $v0, -0x32
    ctx->pc = 0x5b251cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x5b2520: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x5b2520u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_5b2524:
    // 0x5b2524: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x5b2524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5b2528: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x5b2528u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b252c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B252Cu;
    {
        const bool branch_taken_0x5b252c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5B2530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B252Cu;
        // 0x5b2530: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b252c) {
            ctx->pc = 0x5B2548u;
            goto label_5b2548;
        }
    }
    ctx->pc = 0x5B2534u;
    // 0x5b2534: 0x28420065  slti        $v0, $v0, 0x65
    ctx->pc = 0x5b2534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x5b2538: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2538u;
    {
        const bool branch_taken_0x5b2538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b2538) {
            ctx->pc = 0x5B253Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2538u;
            // 0x5b253c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B254Cu;
            goto label_5b254c;
        }
    }
    ctx->pc = 0x5B2540u;
    // 0x5b2540: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B2540u;
    {
        const bool branch_taken_0x5b2540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2540u;
        // 0x5b2544: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2540) {
            ctx->pc = 0x5B2550u;
            goto label_5b2550;
        }
    }
    ctx->pc = 0x5B2548u;
label_5b2548:
    // 0x5b2548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b2548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b254c:
    // 0x5b254c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x5b254cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_5b2550:
    // 0x5b2550: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5b2550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5b2554: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x5b2554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x5b2558: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B2558u;
    {
        const bool branch_taken_0x5b2558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2558u;
        // 0x5b255c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2558) {
            ctx->pc = 0x5B257Cu;
            goto label_5b257c;
        }
    }
    ctx->pc = 0x5B2560u;
    // 0x5b2560: 0x26420048  addiu       $v0, $s2, 0x48
    ctx->pc = 0x5b2560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 72));
    // 0x5b2564: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x5b2564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5b2568: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5b2568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b256c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x5b256cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b2570: 0x2463ffe7  addiu       $v1, $v1, -0x19
    ctx->pc = 0x5b2570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967271));
    // 0x5b2574: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5B2574u;
    {
        const bool branch_taken_0x5b2574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2574u;
        // 0x5b2578: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2574) {
            ctx->pc = 0x5B262Cu;
            goto label_5b262c;
        }
    }
    ctx->pc = 0x5B257Cu;
label_5b257c:
    // 0x5b257c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B257Cu;
    {
        const bool branch_taken_0x5b257c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B2580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B257Cu;
        // 0x5b2580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b257c) {
            ctx->pc = 0x5B25A0u;
            goto label_5b25a0;
        }
    }
    ctx->pc = 0x5B2584u;
    // 0x5b2584: 0x26420048  addiu       $v0, $s2, 0x48
    ctx->pc = 0x5b2584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 72));
    // 0x5b2588: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x5b2588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5b258c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5b258cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2590: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x5b2590u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b2594: 0x24630019  addiu       $v1, $v1, 0x19
    ctx->pc = 0x5b2594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25));
    // 0x5b2598: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5B2598u;
    {
        const bool branch_taken_0x5b2598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2598u;
        // 0x5b259c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2598) {
            ctx->pc = 0x5B262Cu;
            goto label_5b262c;
        }
    }
    ctx->pc = 0x5B25A0u;
label_5b25a0:
    // 0x5b25a0: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5B25A0u;
    {
        const bool branch_taken_0x5b25a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B25A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B25A0u;
        // 0x5b25a4: 0x26470048  addiu       $a3, $s2, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b25a0) {
            ctx->pc = 0x5B262Cu;
            goto label_5b262c;
        }
    }
    ctx->pc = 0x5B25A8u;
    // 0x5b25a8: 0xf03021  addu        $a2, $a3, $s0
    ctx->pc = 0x5b25a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x5b25ac: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x5b25acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5b25b0: 0x28820050  slti        $v0, $a0, 0x50
    ctx->pc = 0x5b25b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x5b25b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B25B4u;
    {
        const bool branch_taken_0x5b25b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B25B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B25B4u;
        // 0x5b25b8: 0x94c30000  lhu         $v1, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b25b4) {
            ctx->pc = 0x5B25ECu;
            goto label_5b25ec;
        }
    }
    ctx->pc = 0x5B25BCu;
    // 0x5b25bc: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x5b25bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x5b25c0: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x5b25c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x5b25c4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5b25c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5b25c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B25C8u;
    {
        const bool branch_taken_0x5b25c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5B25CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B25C8u;
        // 0x5b25cc: 0xa4c30000  sh          $v1, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b25c8) {
            ctx->pc = 0x5B25E4u;
            goto label_5b25e4;
        }
    }
    ctx->pc = 0x5B25D0u;
    // 0x5b25d0: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x5b25d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x5b25d4: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5B25D4u;
    {
        const bool branch_taken_0x5b25d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b25d4) {
            ctx->pc = 0x5B25D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B25D4u;
            // 0x5b25d8: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2628u;
            goto label_5b2628;
        }
    }
    ctx->pc = 0x5B25DCu;
    // 0x5b25dc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5B25DCu;
    {
        const bool branch_taken_0x5b25dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B25E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B25DCu;
        // 0x5b25e0: 0xf02021  addu        $a0, $a3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b25dc) {
            ctx->pc = 0x5B2630u;
            goto label_5b2630;
        }
    }
    ctx->pc = 0x5B25E4u;
label_5b25e4:
    // 0x5b25e4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5B25E4u;
    {
        const bool branch_taken_0x5b25e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B25E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B25E4u;
        // 0x5b25e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b25e4) {
            ctx->pc = 0x5B2628u;
            goto label_5b2628;
        }
    }
    ctx->pc = 0x5B25ECu;
label_5b25ec:
    // 0x5b25ec: 0x28820079  slti        $v0, $a0, 0x79
    ctx->pc = 0x5b25ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x5b25f0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5B25F0u;
    {
        const bool branch_taken_0x5b25f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B25F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B25F0u;
        // 0x5b25f4: 0xf02021  addu        $a0, $a3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b25f0) {
            ctx->pc = 0x5B2630u;
            goto label_5b2630;
        }
    }
    ctx->pc = 0x5B25F8u;
    // 0x5b25f8: 0x2464fffb  addiu       $a0, $v1, -0x5
    ctx->pc = 0x5b25f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5b25fc: 0x41c00  sll         $v1, $a0, 16
    ctx->pc = 0x5b25fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5b2600: 0x32c03  sra         $a1, $v1, 16
    ctx->pc = 0x5b2600u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5b2604: 0x28a20078  slti        $v0, $a1, 0x78
    ctx->pc = 0x5b2604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x5b2608: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B2608u;
    {
        const bool branch_taken_0x5b2608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2608u;
        // 0x5b260c: 0xa4c40000  sh          $a0, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2608) {
            ctx->pc = 0x5B2624u;
            goto label_5b2624;
        }
    }
    ctx->pc = 0x5B2610u;
    // 0x5b2610: 0x28a200c9  slti        $v0, $a1, 0xC9
    ctx->pc = 0x5b2610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x5b2614: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2614u;
    {
        const bool branch_taken_0x5b2614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2614u;
        // 0x5b2618: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2614) {
            ctx->pc = 0x5B2628u;
            goto label_5b2628;
        }
    }
    ctx->pc = 0x5B261Cu;
    // 0x5b261c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B261Cu;
    {
        const bool branch_taken_0x5b261c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B261Cu;
        // 0x5b2620: 0x240300c8  addiu       $v1, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b261c) {
            ctx->pc = 0x5B2628u;
            goto label_5b2628;
        }
    }
    ctx->pc = 0x5B2624u;
label_5b2624:
    // 0x5b2624: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x5b2624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_5b2628:
    // 0x5b2628: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x5b2628u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
label_5b262c:
    // 0x5b262c: 0xf02021  addu        $a0, $a3, $s0
    ctx->pc = 0x5b262cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_5b2630:
    // 0x5b2630: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x5b2630u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b2634: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B2634u;
    {
        const bool branch_taken_0x5b2634 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5B2638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2634u;
        // 0x5b2638: 0x94830000  lhu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2634) {
            ctx->pc = 0x5B2650u;
            goto label_5b2650;
        }
    }
    ctx->pc = 0x5B263Cu;
    // 0x5b263c: 0x284200c9  slti        $v0, $v0, 0xC9
    ctx->pc = 0x5b263cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x5b2640: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2640u;
    {
        const bool branch_taken_0x5b2640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b2640) {
            ctx->pc = 0x5B2644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2640u;
            // 0x5b2644: 0x240300c8  addiu       $v1, $zero, 0xC8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2654u;
            goto label_5b2654;
        }
    }
    ctx->pc = 0x5B2648u;
    // 0x5b2648: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B2648u;
    {
        const bool branch_taken_0x5b2648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2648u;
        // 0x5b264c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2648) {
            ctx->pc = 0x5B2658u;
            goto label_5b2658;
        }
    }
    ctx->pc = 0x5B2650u;
label_5b2650:
    // 0x5b2650: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5b2650u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b2654:
    // 0x5b2654: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x5b2654u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_5b2658:
    // 0x5b2658: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5b2658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5b265c: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x5b265cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x5b2660: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B2660u;
    {
        const bool branch_taken_0x5b2660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B2664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2660u;
        // 0x5b2664: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2660) {
            ctx->pc = 0x5B2684u;
            goto label_5b2684;
        }
    }
    ctx->pc = 0x5B2668u;
    // 0x5b2668: 0x2642004c  addiu       $v0, $s2, 0x4C
    ctx->pc = 0x5b2668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
    // 0x5b266c: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x5b266cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5b2670: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5b2670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2674: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x5b2674u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b2678: 0x2463ffe7  addiu       $v1, $v1, -0x19
    ctx->pc = 0x5b2678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967271));
    // 0x5b267c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5B267Cu;
    {
        const bool branch_taken_0x5b267c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B267Cu;
        // 0x5b2680: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b267c) {
            ctx->pc = 0x5B2734u;
            goto label_5b2734;
        }
    }
    ctx->pc = 0x5B2684u;
label_5b2684:
    // 0x5b2684: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B2684u;
    {
        const bool branch_taken_0x5b2684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B2688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2684u;
        // 0x5b2688: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2684) {
            ctx->pc = 0x5B26A8u;
            goto label_5b26a8;
        }
    }
    ctx->pc = 0x5B268Cu;
    // 0x5b268c: 0x2642004c  addiu       $v0, $s2, 0x4C
    ctx->pc = 0x5b268cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
    // 0x5b2690: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x5b2690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5b2694: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5b2694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2698: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x5b2698u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b269c: 0x24630019  addiu       $v1, $v1, 0x19
    ctx->pc = 0x5b269cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25));
    // 0x5b26a0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5B26A0u;
    {
        const bool branch_taken_0x5b26a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B26A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B26A0u;
        // 0x5b26a4: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b26a0) {
            ctx->pc = 0x5B2734u;
            goto label_5b2734;
        }
    }
    ctx->pc = 0x5B26A8u;
label_5b26a8:
    // 0x5b26a8: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5B26A8u;
    {
        const bool branch_taken_0x5b26a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B26ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B26A8u;
        // 0x5b26ac: 0x2647004c  addiu       $a3, $s2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b26a8) {
            ctx->pc = 0x5B2734u;
            goto label_5b2734;
        }
    }
    ctx->pc = 0x5B26B0u;
    // 0x5b26b0: 0xf03021  addu        $a2, $a3, $s0
    ctx->pc = 0x5b26b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x5b26b4: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x5b26b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5b26b8: 0x28820050  slti        $v0, $a0, 0x50
    ctx->pc = 0x5b26b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x5b26bc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B26BCu;
    {
        const bool branch_taken_0x5b26bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B26BCu;
        // 0x5b26c0: 0x94c30000  lhu         $v1, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b26bc) {
            ctx->pc = 0x5B26F4u;
            goto label_5b26f4;
        }
    }
    ctx->pc = 0x5B26C4u;
    // 0x5b26c4: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x5b26c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x5b26c8: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x5b26c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x5b26cc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5b26ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5b26d0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B26D0u;
    {
        const bool branch_taken_0x5b26d0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5B26D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B26D0u;
        // 0x5b26d4: 0xa4c30000  sh          $v1, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b26d0) {
            ctx->pc = 0x5B26ECu;
            goto label_5b26ec;
        }
    }
    ctx->pc = 0x5B26D8u;
    // 0x5b26d8: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x5b26d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x5b26dc: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5B26DCu;
    {
        const bool branch_taken_0x5b26dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b26dc) {
            ctx->pc = 0x5B26E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B26DCu;
            // 0x5b26e0: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2730u;
            goto label_5b2730;
        }
    }
    ctx->pc = 0x5B26E4u;
    // 0x5b26e4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5B26E4u;
    {
        const bool branch_taken_0x5b26e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B26E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B26E4u;
        // 0x5b26e8: 0xf02021  addu        $a0, $a3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b26e4) {
            ctx->pc = 0x5B2738u;
            goto label_5b2738;
        }
    }
    ctx->pc = 0x5B26ECu;
label_5b26ec:
    // 0x5b26ec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5B26ECu;
    {
        const bool branch_taken_0x5b26ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B26F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B26ECu;
        // 0x5b26f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b26ec) {
            ctx->pc = 0x5B2730u;
            goto label_5b2730;
        }
    }
    ctx->pc = 0x5B26F4u;
label_5b26f4:
    // 0x5b26f4: 0x28820079  slti        $v0, $a0, 0x79
    ctx->pc = 0x5b26f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x5b26f8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5B26F8u;
    {
        const bool branch_taken_0x5b26f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B26F8u;
        // 0x5b26fc: 0xf02021  addu        $a0, $a3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b26f8) {
            ctx->pc = 0x5B2738u;
            goto label_5b2738;
        }
    }
    ctx->pc = 0x5B2700u;
    // 0x5b2700: 0x2464fffb  addiu       $a0, $v1, -0x5
    ctx->pc = 0x5b2700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5b2704: 0x41c00  sll         $v1, $a0, 16
    ctx->pc = 0x5b2704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5b2708: 0x32c03  sra         $a1, $v1, 16
    ctx->pc = 0x5b2708u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5b270c: 0x28a20078  slti        $v0, $a1, 0x78
    ctx->pc = 0x5b270cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x5b2710: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B2710u;
    {
        const bool branch_taken_0x5b2710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2710u;
        // 0x5b2714: 0xa4c40000  sh          $a0, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2710) {
            ctx->pc = 0x5B272Cu;
            goto label_5b272c;
        }
    }
    ctx->pc = 0x5B2718u;
    // 0x5b2718: 0x28a200c9  slti        $v0, $a1, 0xC9
    ctx->pc = 0x5b2718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x5b271c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B271Cu;
    {
        const bool branch_taken_0x5b271c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B271Cu;
        // 0x5b2720: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b271c) {
            ctx->pc = 0x5B2730u;
            goto label_5b2730;
        }
    }
    ctx->pc = 0x5B2724u;
    // 0x5b2724: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B2724u;
    {
        const bool branch_taken_0x5b2724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2724u;
        // 0x5b2728: 0x240300c8  addiu       $v1, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2724) {
            ctx->pc = 0x5B2730u;
            goto label_5b2730;
        }
    }
    ctx->pc = 0x5B272Cu;
label_5b272c:
    // 0x5b272c: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x5b272cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_5b2730:
    // 0x5b2730: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x5b2730u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
label_5b2734:
    // 0x5b2734: 0xf02021  addu        $a0, $a3, $s0
    ctx->pc = 0x5b2734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_5b2738:
    // 0x5b2738: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x5b2738u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b273c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B273Cu;
    {
        const bool branch_taken_0x5b273c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5B2740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B273Cu;
        // 0x5b2740: 0x94830000  lhu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b273c) {
            ctx->pc = 0x5B2758u;
            goto label_5b2758;
        }
    }
    ctx->pc = 0x5B2744u;
    // 0x5b2744: 0x284200c9  slti        $v0, $v0, 0xC9
    ctx->pc = 0x5b2744u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x5b2748: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2748u;
    {
        const bool branch_taken_0x5b2748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b2748) {
            ctx->pc = 0x5B274Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2748u;
            // 0x5b274c: 0x240300c8  addiu       $v1, $zero, 0xC8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B275Cu;
            goto label_5b275c;
        }
    }
    ctx->pc = 0x5B2750u;
    // 0x5b2750: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B2750u;
    {
        const bool branch_taken_0x5b2750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2750u;
        // 0x5b2754: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2750) {
            ctx->pc = 0x5B2760u;
            goto label_5b2760;
        }
    }
    ctx->pc = 0x5B2758u;
label_5b2758:
    // 0x5b2758: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5b2758u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b275c:
    // 0x5b275c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x5b275cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_5b2760:
    // 0x5b2760: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5b2760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b2764: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B2764u;
    {
        const bool branch_taken_0x5b2764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2764u;
        // 0x5b2768: 0x26420050  addiu       $v0, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2764) {
            ctx->pc = 0x5B2784u;
            goto label_5b2784;
        }
    }
    ctx->pc = 0x5B276Cu;
    // 0x5b276c: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x5b276cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5b2770: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5b2770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2774: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x5b2774u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b2778: 0x2463ffce  addiu       $v1, $v1, -0x32
    ctx->pc = 0x5b2778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x5b277c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5B277Cu;
    {
        const bool branch_taken_0x5b277c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B277Cu;
        // 0x5b2780: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b277c) {
            ctx->pc = 0x5B282Cu;
            goto label_5b282c;
        }
    }
    ctx->pc = 0x5B2784u;
label_5b2784:
    // 0x5b2784: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B2784u;
    {
        const bool branch_taken_0x5b2784 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2784u;
        // 0x5b2788: 0x502021  addu        $a0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2784) {
            ctx->pc = 0x5B27A0u;
            goto label_5b27a0;
        }
    }
    ctx->pc = 0x5B278Cu;
    // 0x5b278c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5b278cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2790: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x5b2790u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b2794: 0x2463000a  addiu       $v1, $v1, 0xA
    ctx->pc = 0x5b2794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x5b2798: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5B2798u;
    {
        const bool branch_taken_0x5b2798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2798u;
        // 0x5b279c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2798) {
            ctx->pc = 0x5B282Cu;
            goto label_5b282c;
        }
    }
    ctx->pc = 0x5B27A0u;
label_5b27a0:
    // 0x5b27a0: 0x26420050  addiu       $v0, $s2, 0x50
    ctx->pc = 0x5b27a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x5b27a4: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x5b27a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5b27a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5b27a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b27ac: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x5b27acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5b27b0: 0x28820050  slti        $v0, $a0, 0x50
    ctx->pc = 0x5b27b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x5b27b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B27B4u;
    {
        const bool branch_taken_0x5b27b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B27B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B27B4u;
        // 0x5b27b8: 0x94c30000  lhu         $v1, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b27b4) {
            ctx->pc = 0x5B27ECu;
            goto label_5b27ec;
        }
    }
    ctx->pc = 0x5B27BCu;
    // 0x5b27bc: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x5b27bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x5b27c0: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x5b27c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x5b27c4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5b27c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5b27c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B27C8u;
    {
        const bool branch_taken_0x5b27c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5B27CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B27C8u;
        // 0x5b27cc: 0xa4c30000  sh          $v1, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b27c8) {
            ctx->pc = 0x5B27E4u;
            goto label_5b27e4;
        }
    }
    ctx->pc = 0x5B27D0u;
    // 0x5b27d0: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x5b27d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x5b27d4: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5B27D4u;
    {
        const bool branch_taken_0x5b27d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b27d4) {
            ctx->pc = 0x5B27D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B27D4u;
            // 0x5b27d8: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2828u;
            goto label_5b2828;
        }
    }
    ctx->pc = 0x5B27DCu;
    // 0x5b27dc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5B27DCu;
    {
        const bool branch_taken_0x5b27dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B27E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B27DCu;
        // 0x5b27e0: 0xf01821  addu        $v1, $a3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b27dc) {
            ctx->pc = 0x5B2830u;
            goto label_5b2830;
        }
    }
    ctx->pc = 0x5B27E4u;
label_5b27e4:
    // 0x5b27e4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5B27E4u;
    {
        const bool branch_taken_0x5b27e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B27E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B27E4u;
        // 0x5b27e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b27e4) {
            ctx->pc = 0x5B2828u;
            goto label_5b2828;
        }
    }
    ctx->pc = 0x5B27ECu;
label_5b27ec:
    // 0x5b27ec: 0x28820079  slti        $v0, $a0, 0x79
    ctx->pc = 0x5b27ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x5b27f0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5B27F0u;
    {
        const bool branch_taken_0x5b27f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b27f0) {
            ctx->pc = 0x5B27F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B27F0u;
            // 0x5b27f4: 0xf01821  addu        $v1, $a3, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2830u;
            goto label_5b2830;
        }
    }
    ctx->pc = 0x5B27F8u;
    // 0x5b27f8: 0x2464fffb  addiu       $a0, $v1, -0x5
    ctx->pc = 0x5b27f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5b27fc: 0x41c00  sll         $v1, $a0, 16
    ctx->pc = 0x5b27fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5b2800: 0x32c03  sra         $a1, $v1, 16
    ctx->pc = 0x5b2800u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5b2804: 0x28a20078  slti        $v0, $a1, 0x78
    ctx->pc = 0x5b2804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x5b2808: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B2808u;
    {
        const bool branch_taken_0x5b2808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2808u;
        // 0x5b280c: 0xa4c40000  sh          $a0, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2808) {
            ctx->pc = 0x5B2824u;
            goto label_5b2824;
        }
    }
    ctx->pc = 0x5B2810u;
    // 0x5b2810: 0x28a20065  slti        $v0, $a1, 0x65
    ctx->pc = 0x5b2810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x5b2814: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2814u;
    {
        const bool branch_taken_0x5b2814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2814u;
        // 0x5b2818: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2814) {
            ctx->pc = 0x5B2828u;
            goto label_5b2828;
        }
    }
    ctx->pc = 0x5B281Cu;
    // 0x5b281c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B281Cu;
    {
        const bool branch_taken_0x5b281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B281Cu;
        // 0x5b2820: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b281c) {
            ctx->pc = 0x5B2828u;
            goto label_5b2828;
        }
    }
    ctx->pc = 0x5B2824u;
label_5b2824:
    // 0x5b2824: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x5b2824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_5b2828:
    // 0x5b2828: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x5b2828u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
label_5b282c:
    // 0x5b282c: 0xf01821  addu        $v1, $a3, $s0
    ctx->pc = 0x5b282cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_5b2830:
    // 0x5b2830: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x5b2830u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b2834: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B2834u;
    {
        const bool branch_taken_0x5b2834 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5B2838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2834u;
        // 0x5b2838: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2834) {
            ctx->pc = 0x5B2850u;
            goto label_5b2850;
        }
    }
    ctx->pc = 0x5B283Cu;
    // 0x5b283c: 0x28420065  slti        $v0, $v0, 0x65
    ctx->pc = 0x5b283cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x5b2840: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2840u;
    {
        const bool branch_taken_0x5b2840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2840u;
        // 0x5b2844: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2840) {
            ctx->pc = 0x5B2854u;
            goto label_5b2854;
        }
    }
    ctx->pc = 0x5B2848u;
    // 0x5b2848: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B2848u;
    {
        const bool branch_taken_0x5b2848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2848u;
        // 0x5b284c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2848) {
            ctx->pc = 0x5B2854u;
            goto label_5b2854;
        }
    }
    ctx->pc = 0x5B2850u;
label_5b2850:
    // 0x5b2850: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b2850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b2854:
    // 0x5b2854: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x5b2854u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x5b2858: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5b2858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5b285c:
    // 0x5b285c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5b285cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5b2860: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5b2860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b2864: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5b2864u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b2868: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5b2868u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b286c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5b286cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b2870: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5b2870u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b2874: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5b2874u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b2878: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5b2878u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b287c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5b287cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b2880: 0x3e00008  jr          $ra
    ctx->pc = 0x5B2880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B2884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2880u;
        // 0x5b2884: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B2880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B2888u;
}
