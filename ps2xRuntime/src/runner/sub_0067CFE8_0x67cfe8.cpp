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

// Function: sub_0067CFE8
// Address: 0x67cfe8 - 0x67d188
void sub_0067CFE8_0x67cfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067CFE8_0x67cfe8");
#endif

    switch (ctx->pc) {
        case 0x67cfe8u: goto label_67cfe8;
        case 0x67cfecu: goto label_67cfec;
        case 0x67cff0u: goto label_67cff0;
        case 0x67cff4u: goto label_67cff4;
        case 0x67cff8u: goto label_67cff8;
        case 0x67cffcu: goto label_67cffc;
        case 0x67d000u: goto label_67d000;
        case 0x67d004u: goto label_67d004;
        case 0x67d008u: goto label_67d008;
        case 0x67d00cu: goto label_67d00c;
        case 0x67d010u: goto label_67d010;
        case 0x67d014u: goto label_67d014;
        case 0x67d018u: goto label_67d018;
        case 0x67d01cu: goto label_67d01c;
        case 0x67d020u: goto label_67d020;
        case 0x67d024u: goto label_67d024;
        case 0x67d028u: goto label_67d028;
        case 0x67d02cu: goto label_67d02c;
        case 0x67d030u: goto label_67d030;
        case 0x67d034u: goto label_67d034;
        case 0x67d038u: goto label_67d038;
        case 0x67d03cu: goto label_67d03c;
        case 0x67d040u: goto label_67d040;
        case 0x67d044u: goto label_67d044;
        case 0x67d048u: goto label_67d048;
        case 0x67d04cu: goto label_67d04c;
        case 0x67d050u: goto label_67d050;
        case 0x67d054u: goto label_67d054;
        case 0x67d058u: goto label_67d058;
        case 0x67d05cu: goto label_67d05c;
        case 0x67d060u: goto label_67d060;
        case 0x67d064u: goto label_67d064;
        case 0x67d068u: goto label_67d068;
        case 0x67d06cu: goto label_67d06c;
        case 0x67d070u: goto label_67d070;
        case 0x67d074u: goto label_67d074;
        case 0x67d078u: goto label_67d078;
        case 0x67d07cu: goto label_67d07c;
        case 0x67d080u: goto label_67d080;
        case 0x67d084u: goto label_67d084;
        case 0x67d088u: goto label_67d088;
        case 0x67d08cu: goto label_67d08c;
        case 0x67d090u: goto label_67d090;
        case 0x67d094u: goto label_67d094;
        case 0x67d098u: goto label_67d098;
        case 0x67d09cu: goto label_67d09c;
        case 0x67d0a0u: goto label_67d0a0;
        case 0x67d0a4u: goto label_67d0a4;
        case 0x67d0a8u: goto label_67d0a8;
        case 0x67d0acu: goto label_67d0ac;
        case 0x67d0b0u: goto label_67d0b0;
        case 0x67d0b4u: goto label_67d0b4;
        case 0x67d0b8u: goto label_67d0b8;
        case 0x67d0bcu: goto label_67d0bc;
        case 0x67d0c0u: goto label_67d0c0;
        case 0x67d0c4u: goto label_67d0c4;
        case 0x67d0c8u: goto label_67d0c8;
        case 0x67d0ccu: goto label_67d0cc;
        case 0x67d0d0u: goto label_67d0d0;
        case 0x67d0d4u: goto label_67d0d4;
        case 0x67d0d8u: goto label_67d0d8;
        case 0x67d0dcu: goto label_67d0dc;
        case 0x67d0e0u: goto label_67d0e0;
        case 0x67d0e4u: goto label_67d0e4;
        case 0x67d0e8u: goto label_67d0e8;
        case 0x67d0ecu: goto label_67d0ec;
        case 0x67d0f0u: goto label_67d0f0;
        case 0x67d0f4u: goto label_67d0f4;
        case 0x67d0f8u: goto label_67d0f8;
        case 0x67d0fcu: goto label_67d0fc;
        case 0x67d100u: goto label_67d100;
        case 0x67d104u: goto label_67d104;
        case 0x67d108u: goto label_67d108;
        case 0x67d10cu: goto label_67d10c;
        case 0x67d110u: goto label_67d110;
        case 0x67d114u: goto label_67d114;
        case 0x67d118u: goto label_67d118;
        case 0x67d11cu: goto label_67d11c;
        case 0x67d120u: goto label_67d120;
        case 0x67d124u: goto label_67d124;
        case 0x67d128u: goto label_67d128;
        case 0x67d12cu: goto label_67d12c;
        case 0x67d130u: goto label_67d130;
        case 0x67d134u: goto label_67d134;
        case 0x67d138u: goto label_67d138;
        case 0x67d13cu: goto label_67d13c;
        case 0x67d140u: goto label_67d140;
        case 0x67d144u: goto label_67d144;
        case 0x67d148u: goto label_67d148;
        case 0x67d14cu: goto label_67d14c;
        case 0x67d150u: goto label_67d150;
        case 0x67d154u: goto label_67d154;
        case 0x67d158u: goto label_67d158;
        case 0x67d15cu: goto label_67d15c;
        case 0x67d160u: goto label_67d160;
        case 0x67d164u: goto label_67d164;
        case 0x67d168u: goto label_67d168;
        case 0x67d16cu: goto label_67d16c;
        case 0x67d170u: goto label_67d170;
        case 0x67d174u: goto label_67d174;
        case 0x67d178u: goto label_67d178;
        case 0x67d17cu: goto label_67d17c;
        case 0x67d180u: goto label_67d180;
        case 0x67d184u: goto label_67d184;
        default: break;
    }

    ctx->pc = 0x67cfe8u;

label_67cfe8:
    // 0x67cfe8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x67cfe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_67cfec:
    // 0x67cfec: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x67cfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_67cff0:
    // 0x67cff0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x67cff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_67cff4:
    // 0x67cff4: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x67cff4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_67cff8:
    // 0x67cff8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x67cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_67cffc:
    // 0x67cffc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x67cffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_67d000:
    // 0x67d000: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x67d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_67d004:
    // 0x67d004: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x67d004u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_67d008:
    // 0x67d008: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x67d008u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_67d00c:
    // 0x67d00c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x67d00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_67d010:
    // 0x67d010: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x67d010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_67d014:
    // 0x67d014: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x67d014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_67d018:
    // 0x67d018: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x67d018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_67d01c:
    // 0x67d01c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x67d01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_67d020:
    // 0x67d020: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x67d020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_67d024:
    // 0x67d024: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x67d024u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_67d028:
    // 0x67d028: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x67d028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_67d02c:
    // 0x67d02c: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x67d02cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_67d030:
    // 0x67d030: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x67d030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_67d034:
    // 0x67d034: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x67d034u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_67d038:
    // 0x67d038: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x67d038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
label_67d03c:
    // 0x67d03c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x67d03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_67d040:
    // 0x67d040: 0xc19f212  jal         func_67C848
label_67d044:
    if (ctx->pc == 0x67D044u) {
        ctx->pc = 0x67D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D040u;
        // 0x67d044: 0xafa70010  sw          $a3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D048u;
        goto label_67d048;
    }
    ctx->pc = 0x67D040u;
    SET_GPR_U32(ctx, 31, 0x67D048u);
    ctx->pc = 0x67D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D040u;
    // 0x67d044: 0xafa70010  sw          $a3, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C848u, 0x67D040u, 0x67D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D048u;
label_67d048:
    // 0x67d048: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x67d048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67d04c:
    // 0x67d04c: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
label_67d050:
    if (ctx->pc == 0x67D050u) {
        ctx->pc = 0x67D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D04Cu;
        // 0x67d050: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D054u;
        goto label_67d054;
    }
    ctx->pc = 0x67D04Cu;
    {
        const bool branch_taken_0x67d04c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x67D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D04Cu;
        // 0x67d050: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d04c) {
            ctx->pc = 0x67D070u;
            goto label_67d070;
        }
    }
    ctx->pc = 0x67D054u;
label_67d054:
    // 0x67d054: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67d054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_67d058:
    // 0x67d058: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67d058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67d05c:
    // 0x67d05c: 0x24a59108  addiu       $a1, $a1, -0x6EF8
    ctx->pc = 0x67d05cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938888));
label_67d060:
    // 0x67d060: 0xc1ff91c  jal         func_7FE470
label_67d064:
    if (ctx->pc == 0x67D064u) {
        ctx->pc = 0x67D064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D060u;
        // 0x67d064: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D068u;
        goto label_67d068;
    }
    ctx->pc = 0x67D060u;
    SET_GPR_U32(ctx, 31, 0x67D068u);
    ctx->pc = 0x67D064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D060u;
    // 0x67d064: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67D060u, 0x67D068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D068u;
label_67d068:
    // 0x67d068: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x67d068u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67d06c:
    // 0x67d06c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x67d06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_67d070:
    // 0x67d070: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x67d070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_67d074:
    // 0x67d074: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
label_67d078:
    if (ctx->pc == 0x67D078u) {
        ctx->pc = 0x67D07Cu;
        goto label_67d07c;
    }
    ctx->pc = 0x67D074u;
    {
        const bool branch_taken_0x67d074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67d074) {
            ctx->pc = 0x67D0DCu;
            goto label_67d0dc;
        }
    }
    ctx->pc = 0x67D07Cu;
label_67d07c:
    // 0x67d07c: 0x16400033  bnez        $s2, . + 4 + (0x33 << 2)
label_67d080:
    if (ctx->pc == 0x67D080u) {
        ctx->pc = 0x67D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D07Cu;
        // 0x67d080: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D084u;
        goto label_67d084;
    }
    ctx->pc = 0x67D07Cu;
    {
        const bool branch_taken_0x67d07c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x67D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D07Cu;
        // 0x67d080: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d07c) {
            ctx->pc = 0x67D14Cu;
            goto label_67d14c;
        }
    }
    ctx->pc = 0x67D084u;
label_67d084:
    // 0x67d084: 0xc19e884  jal         func_67A210
label_67d088:
    if (ctx->pc == 0x67D088u) {
        ctx->pc = 0x67D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D084u;
        // 0x67d088: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D08Cu;
        goto label_67d08c;
    }
    ctx->pc = 0x67D084u;
    SET_GPR_U32(ctx, 31, 0x67D08Cu);
    ctx->pc = 0x67D088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D084u;
    // 0x67d088: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x67D084u, 0x67D08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D08Cu;
label_67d08c:
    // 0x67d08c: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
label_67d090:
    if (ctx->pc == 0x67D090u) {
        ctx->pc = 0x67D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D08Cu;
        // 0x67d090: 0x8f82a5e8  lw          $v0, -0x5A18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D094u;
        goto label_67d094;
    }
    ctx->pc = 0x67D08Cu;
    {
        const bool branch_taken_0x67d08c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D08Cu;
        // 0x67d090: 0x8f82a5e8  lw          $v0, -0x5A18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d08c) {
            ctx->pc = 0x67D0B0u;
            goto label_67d0b0;
        }
    }
    ctx->pc = 0x67D094u;
label_67d094:
    // 0x67d094: 0x40f809  jalr        $v0
label_67d098:
    if (ctx->pc == 0x67D098u) {
        ctx->pc = 0x67D09Cu;
        goto label_67d09c;
    }
    ctx->pc = 0x67D094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x67D09Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D094u, 0x67D09Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x67D09Cu;
label_67d09c:
    // 0x67d09c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x67d09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_67d0a0:
    // 0x67d0a0: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
label_67d0a4:
    if (ctx->pc == 0x67D0A4u) {
        ctx->pc = 0x67D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0A0u;
        // 0x67d0a4: 0x2c710001  sltiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D0A8u;
        goto label_67d0a8;
    }
    ctx->pc = 0x67D0A0u;
    {
        const bool branch_taken_0x67d0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0A0u;
        // 0x67d0a4: 0x2c710001  sltiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d0a0) {
            ctx->pc = 0x67D0C8u;
            goto label_67d0c8;
        }
    }
    ctx->pc = 0x67D0A8u;
label_67d0a8:
    // 0x67d0a8: 0x10000028  b           . + 4 + (0x28 << 2)
label_67d0ac:
    if (ctx->pc == 0x67D0ACu) {
        ctx->pc = 0x67D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0A8u;
        // 0x67d0ac: 0x8fb0000c  lw          $s0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D0B0u;
        goto label_67d0b0;
    }
    ctx->pc = 0x67D0A8u;
    {
        const bool branch_taken_0x67d0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0A8u;
        // 0x67d0ac: 0x8fb0000c  lw          $s0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d0a8) {
            ctx->pc = 0x67D14Cu;
            goto label_67d14c;
        }
    }
    ctx->pc = 0x67D0B0u;
label_67d0b0:
    // 0x67d0b0: 0x8f82a5ec  lw          $v0, -0x5A14($gp)
    ctx->pc = 0x67d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944236)));
label_67d0b4:
    // 0x67d0b4: 0x40f809  jalr        $v0
label_67d0b8:
    if (ctx->pc == 0x67D0B8u) {
        ctx->pc = 0x67D0BCu;
        goto label_67d0bc;
    }
    ctx->pc = 0x67D0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x67D0BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D0B4u, 0x67D0BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x67D0BCu;
label_67d0bc:
    // 0x67d0bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x67d0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_67d0c0:
    // 0x67d0c0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_67d0c4:
    if (ctx->pc == 0x67D0C4u) {
        ctx->pc = 0x67D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0C0u;
        // 0x67d0c4: 0x2c710001  sltiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D0C8u;
        goto label_67d0c8;
    }
    ctx->pc = 0x67D0C0u;
    {
        const bool branch_taken_0x67d0c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x67D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0C0u;
        // 0x67d0c4: 0x2c710001  sltiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d0c0) {
            ctx->pc = 0x67D0D4u;
            goto label_67d0d4;
        }
    }
    ctx->pc = 0x67D0C8u;
label_67d0c8:
    // 0x67d0c8: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x67d0c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_67d0cc:
    // 0x67d0cc: 0x1000001f  b           . + 4 + (0x1F << 2)
label_67d0d0:
    if (ctx->pc == 0x67D0D0u) {
        ctx->pc = 0x67D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0CCu;
        // 0x67d0d0: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D0D4u;
        goto label_67d0d4;
    }
    ctx->pc = 0x67D0CCu;
    {
        const bool branch_taken_0x67d0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0CCu;
        // 0x67d0d0: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d0cc) {
            ctx->pc = 0x67D14Cu;
            goto label_67d14c;
        }
    }
    ctx->pc = 0x67D0D4u;
label_67d0d4:
    // 0x67d0d4: 0x1000001d  b           . + 4 + (0x1D << 2)
label_67d0d8:
    if (ctx->pc == 0x67D0D8u) {
        ctx->pc = 0x67D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0D4u;
        // 0x67d0d8: 0x8fb0000c  lw          $s0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D0DCu;
        goto label_67d0dc;
    }
    ctx->pc = 0x67D0D4u;
    {
        const bool branch_taken_0x67d0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0D4u;
        // 0x67d0d8: 0x8fb0000c  lw          $s0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d0d4) {
            ctx->pc = 0x67D14Cu;
            goto label_67d14c;
        }
    }
    ctx->pc = 0x67D0DCu;
label_67d0dc:
    // 0x67d0dc: 0x1640001b  bnez        $s2, . + 4 + (0x1B << 2)
label_67d0e0:
    if (ctx->pc == 0x67D0E0u) {
        ctx->pc = 0x67D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0DCu;
        // 0x67d0e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D0E4u;
        goto label_67d0e4;
    }
    ctx->pc = 0x67D0DCu;
    {
        const bool branch_taken_0x67d0dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x67D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0DCu;
        // 0x67d0e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d0dc) {
            ctx->pc = 0x67D14Cu;
            goto label_67d14c;
        }
    }
    ctx->pc = 0x67D0E4u;
label_67d0e4:
    // 0x67d0e4: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x67d0e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_67d0e8:
    // 0x67d0e8: 0xc19e74a  jal         func_679D28
label_67d0ec:
    if (ctx->pc == 0x67D0ECu) {
        ctx->pc = 0x67D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0E8u;
        // 0x67d0ec: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D0F0u;
        goto label_67d0f0;
    }
    ctx->pc = 0x67D0E8u;
    SET_GPR_U32(ctx, 31, 0x67D0F0u);
    ctx->pc = 0x67D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D0E8u;
    // 0x67d0ec: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67D0E8u, 0x67D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D0F0u;
label_67d0f0:
    // 0x67d0f0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x67d0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_67d0f4:
    // 0x67d0f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x67d0f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67d0f8:
    // 0x67d0f8: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x67d0f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_67d0fc:
    // 0x67d0fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_67d100:
    if (ctx->pc == 0x67D100u) {
        ctx->pc = 0x67D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0FCu;
        // 0x67d100: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D104u;
        goto label_67d104;
    }
    ctx->pc = 0x67D0FCu;
    {
        const bool branch_taken_0x67d0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D0FCu;
        // 0x67d100: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d0fc) {
            ctx->pc = 0x67D114u;
            goto label_67d114;
        }
    }
    ctx->pc = 0x67D104u;
label_67d104:
    // 0x67d104: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_67d108:
    if (ctx->pc == 0x67D108u) {
        ctx->pc = 0x67D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D104u;
        // 0x67d108: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D10Cu;
        goto label_67d10c;
    }
    ctx->pc = 0x67D104u;
    {
        const bool branch_taken_0x67d104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D104u;
        // 0x67d108: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d104) {
            ctx->pc = 0x67D114u;
            goto label_67d114;
        }
    }
    ctx->pc = 0x67D10Cu;
label_67d10c:
    // 0x67d10c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_67d110:
    if (ctx->pc == 0x67D110u) {
        ctx->pc = 0x67D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D10Cu;
        // 0x67d110: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D114u;
        goto label_67d114;
    }
    ctx->pc = 0x67D10Cu;
    {
        const bool branch_taken_0x67d10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D10Cu;
        // 0x67d110: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d10c) {
            ctx->pc = 0x67D124u;
            goto label_67d124;
        }
    }
    ctx->pc = 0x67D114u;
label_67d114:
    // 0x67d114: 0x1660000b  bnez        $s3, . + 4 + (0xB << 2)
label_67d118:
    if (ctx->pc == 0x67D118u) {
        ctx->pc = 0x67D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D114u;
        // 0x67d118: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D11Cu;
        goto label_67d11c;
    }
    ctx->pc = 0x67D114u;
    {
        const bool branch_taken_0x67d114 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x67D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D114u;
        // 0x67d118: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d114) {
            ctx->pc = 0x67D144u;
            goto label_67d144;
        }
    }
    ctx->pc = 0x67D11Cu;
label_67d11c:
    // 0x67d11c: 0x10000006  b           . + 4 + (0x6 << 2)
label_67d120:
    if (ctx->pc == 0x67D120u) {
        ctx->pc = 0x67D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D11Cu;
        // 0x67d120: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D124u;
        goto label_67d124;
    }
    ctx->pc = 0x67D11Cu;
    {
        const bool branch_taken_0x67d11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D11Cu;
        // 0x67d120: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d11c) {
            ctx->pc = 0x67D138u;
            goto label_67d138;
        }
    }
    ctx->pc = 0x67D124u;
label_67d124:
    // 0x67d124: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x67d124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_67d128:
    // 0x67d128: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_67d12c:
    if (ctx->pc == 0x67D12Cu) {
        ctx->pc = 0x67D130u;
        goto label_67d130;
    }
    ctx->pc = 0x67D128u;
    {
        const bool branch_taken_0x67d128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67d128) {
            ctx->pc = 0x67D14Cu;
            goto label_67d14c;
        }
    }
    ctx->pc = 0x67D130u;
label_67d130:
    // 0x67d130: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
label_67d134:
    if (ctx->pc == 0x67D134u) {
        ctx->pc = 0x67D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D130u;
        // 0x67d134: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D138u;
        goto label_67d138;
    }
    ctx->pc = 0x67D130u;
    {
        const bool branch_taken_0x67d130 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D130u;
        // 0x67d134: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d130) {
            ctx->pc = 0x67D140u;
            goto label_67d140;
        }
    }
    ctx->pc = 0x67D138u;
label_67d138:
    // 0x67d138: 0x10000004  b           . + 4 + (0x4 << 2)
label_67d13c:
    if (ctx->pc == 0x67D13Cu) {
        ctx->pc = 0x67D13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D138u;
        // 0x67d13c: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D140u;
        goto label_67d140;
    }
    ctx->pc = 0x67D138u;
    {
        const bool branch_taken_0x67d138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D138u;
        // 0x67d13c: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d138) {
            ctx->pc = 0x67D14Cu;
            goto label_67d14c;
        }
    }
    ctx->pc = 0x67D140u;
label_67d140:
    // 0x67d140: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67d140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_67d144:
    // 0x67d144: 0x8fb0000c  lw          $s0, 0xC($sp)
    ctx->pc = 0x67d144u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_67d148:
    // 0x67d148: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x67d148u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_67d14c:
    // 0x67d14c: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
label_67d150:
    if (ctx->pc == 0x67D150u) {
        ctx->pc = 0x67D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D14Cu;
        // 0x67d150: 0xaeb10000  sw          $s1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D154u;
        goto label_67d154;
    }
    ctx->pc = 0x67D14Cu;
    {
        const bool branch_taken_0x67d14c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x67d14c) {
            ctx->pc = 0x67D150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D14Cu;
            // 0x67d150: 0xaeb10000  sw          $s1, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67D154u;
            goto label_67d154;
        }
    }
    ctx->pc = 0x67D154u;
label_67d154:
    // 0x67d154: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
label_67d158:
    if (ctx->pc == 0x67D158u) {
        ctx->pc = 0x67D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D154u;
        // 0x67d158: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D15Cu;
        goto label_67d15c;
    }
    ctx->pc = 0x67D154u;
    {
        const bool branch_taken_0x67d154 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x67d154) {
            ctx->pc = 0x67D158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D154u;
            // 0x67d158: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67D15Cu;
            goto label_67d15c;
        }
    }
    ctx->pc = 0x67D15Cu;
label_67d15c:
    // 0x67d15c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x67d15cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_67d160:
    // 0x67d160: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x67d160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_67d164:
    // 0x67d164: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x67d164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_67d168:
    // 0x67d168: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x67d168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_67d16c:
    // 0x67d16c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x67d16cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_67d170:
    // 0x67d170: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x67d170u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_67d174:
    // 0x67d174: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x67d174u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_67d178:
    // 0x67d178: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x67d178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_67d17c:
    // 0x67d17c: 0x3e00008  jr          $ra
label_67d180:
    if (ctx->pc == 0x67D180u) {
        ctx->pc = 0x67D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D17Cu;
        // 0x67d180: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67D184u;
        goto label_67d184;
    }
    ctx->pc = 0x67D17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D17Cu;
        // 0x67d180: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67D184u;
label_67d184:
    // 0x67d184: 0x0  nop
    ctx->pc = 0x67d184u;
    // NOP
}
