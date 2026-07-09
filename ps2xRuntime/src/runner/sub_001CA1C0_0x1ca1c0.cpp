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

// Function: sub_001CA1C0
// Address: 0x1ca1c0 - 0x1ca2f8
void sub_001CA1C0_0x1ca1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA1C0_0x1ca1c0");
#endif

    switch (ctx->pc) {
        case 0x1ca1fcu: goto label_1ca1fc;
        case 0x1ca238u: goto label_1ca238;
        case 0x1ca260u: goto label_1ca260;
        case 0x1ca2a0u: goto label_1ca2a0;
        case 0x1ca2c8u: goto label_1ca2c8;
        default: break;
    }

    ctx->pc = 0x1ca1c0u;

    // 0x1ca1c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ca1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ca1c4: 0x9383d7d0  lbu         $v1, -0x2830($gp)
    ctx->pc = 0x1ca1c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957008)));
    // 0x1ca1c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1ca1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1ca1cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca1d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ca1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ca1d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ca1d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca1d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ca1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ca1dc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CA1DCu;
    {
        const bool branch_taken_0x1ca1dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA1DCu;
        // 0x1ca1e0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca1dc) {
            ctx->pc = 0x1CA208u;
            goto label_1ca208;
        }
    }
    ctx->pc = 0x1CA1E4u;
    // 0x1ca1e4: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1ca1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1ca1e8: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1ca1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1ca1ec: 0x24c69e60  addiu       $a2, $a2, -0x61A0
    ctx->pc = 0x1ca1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
    // 0x1ca1f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca1f4: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1CA1F4u;
    SET_GPR_U32(ctx, 31, 0x1CA1FCu);
    ctx->pc = 0x1CA1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA1F4u;
    // 0x1ca1f8: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1CA1F4u, 0x1CA1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA1FCu;
label_1ca1fc:
    // 0x1ca1fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca1fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca200: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CA200u;
    {
        const bool branch_taken_0x1ca200 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca200) {
            ctx->pc = 0x1CA204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CA200u;
            // 0x1ca204: 0xa380d7d0  sb          $zero, -0x2830($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957008), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA208u;
            goto label_1ca208;
        }
    }
    ctx->pc = 0x1CA208u;
label_1ca208:
    // 0x1ca208: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1ca208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1ca20c: 0x9063af41  lbu         $v1, -0x50BF($v1)
    ctx->pc = 0x1ca20cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AF41u));
    // 0x1ca210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca214: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CA214u;
    {
        const bool branch_taken_0x1ca214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ca214) {
            ctx->pc = 0x1CA270u;
            goto label_1ca270;
        }
    }
    ctx->pc = 0x1CA21Cu;
    // 0x1ca21c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CA21Cu;
    {
        const bool branch_taken_0x1ca21c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA21Cu;
        // 0x1ca220: 0x3c06001d  lui         $a2, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca21c) {
            ctx->pc = 0x1CA24Cu;
            goto label_1ca24c;
        }
    }
    ctx->pc = 0x1CA224u;
    // 0x1ca224: 0x3c054154  lui         $a1, 0x4154
    ctx->pc = 0x1ca224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16724 << 16));
    // 0x1ca228: 0x24c69e60  addiu       $a2, $a2, -0x61A0
    ctx->pc = 0x1ca228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
    // 0x1ca22c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca230: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1CA230u;
    SET_GPR_U32(ctx, 31, 0x1CA238u);
    ctx->pc = 0x1CA234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA230u;
    // 0x1ca234: 0x34a54650  ori         $a1, $a1, 0x4650 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1CA230u, 0x1CA238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA238u;
label_1ca238:
    // 0x1ca238: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca23c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CA23Cu;
    {
        const bool branch_taken_0x1ca23c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca23c) {
            ctx->pc = 0x1CA270u;
            goto label_1ca270;
        }
    }
    ctx->pc = 0x1CA244u;
    // 0x1ca244: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA244u;
    {
        const bool branch_taken_0x1ca244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca244) {
            ctx->pc = 0x1CA268u;
            goto label_1ca268;
        }
    }
    ctx->pc = 0x1CA24Cu;
label_1ca24c:
    // 0x1ca24c: 0x3c054154  lui         $a1, 0x4154
    ctx->pc = 0x1ca24cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16724 << 16));
    // 0x1ca250: 0x24c69e60  addiu       $a2, $a2, -0x61A0
    ctx->pc = 0x1ca250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
    // 0x1ca254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca258: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1CA258u;
    SET_GPR_U32(ctx, 31, 0x1CA260u);
    ctx->pc = 0x1CA25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA258u;
    // 0x1ca25c: 0x34a54650  ori         $a1, $a1, 0x4650 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1CA258u, 0x1CA260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA260u;
label_1ca260:
    // 0x1ca260: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA260u;
    {
        const bool branch_taken_0x1ca260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca260) {
            ctx->pc = 0x1CA270u;
            goto label_1ca270;
        }
    }
    ctx->pc = 0x1CA268u;
label_1ca268:
    // 0x1ca268: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1ca268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1ca26c: 0xa020af41  sb          $zero, -0x50BF($at)
    ctx->pc = 0x1ca26cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90AF41u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF41u, _value); } while (0);
label_1ca270:
    // 0x1ca270: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1ca270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1ca274: 0x9063af42  lbu         $v1, -0x50BE($v1)
    ctx->pc = 0x1ca274u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AF42u));
    // 0x1ca278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca27c: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CA27Cu;
    {
        const bool branch_taken_0x1ca27c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA27Cu;
        // 0x1ca280: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca27c) {
            ctx->pc = 0x1CA2DCu;
            goto label_1ca2dc;
        }
    }
    ctx->pc = 0x1CA284u;
    // 0x1ca284: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CA284u;
    {
        const bool branch_taken_0x1ca284 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA284u;
        // 0x1ca288: 0x3c06001d  lui         $a2, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca284) {
            ctx->pc = 0x1CA2B4u;
            goto label_1ca2b4;
        }
    }
    ctx->pc = 0x1CA28Cu;
    // 0x1ca28c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x1ca28cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x1ca290: 0x24c69e60  addiu       $a2, $a2, -0x61A0
    ctx->pc = 0x1ca290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
    // 0x1ca294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca298: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1CA298u;
    SET_GPR_U32(ctx, 31, 0x1CA2A0u);
    ctx->pc = 0x1CA29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA298u;
    // 0x1ca29c: 0x34a54652  ori         $a1, $a1, 0x4652 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18002);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1CA298u, 0x1CA2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA2A0u;
label_1ca2a0:
    // 0x1ca2a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca2a4: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CA2A4u;
    {
        const bool branch_taken_0x1ca2a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA2A4u;
        // 0x1ca2a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca2a4) {
            ctx->pc = 0x1CA2DCu;
            goto label_1ca2dc;
        }
    }
    ctx->pc = 0x1CA2ACu;
    // 0x1ca2ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA2ACu;
    {
        const bool branch_taken_0x1ca2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca2ac) {
            ctx->pc = 0x1CA2D0u;
            goto label_1ca2d0;
        }
    }
    ctx->pc = 0x1CA2B4u;
label_1ca2b4:
    // 0x1ca2b4: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x1ca2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x1ca2b8: 0x24c69e60  addiu       $a2, $a2, -0x61A0
    ctx->pc = 0x1ca2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
    // 0x1ca2bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca2c0: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1CA2C0u;
    SET_GPR_U32(ctx, 31, 0x1CA2C8u);
    ctx->pc = 0x1CA2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA2C0u;
    // 0x1ca2c4: 0x34a54652  ori         $a1, $a1, 0x4652 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18002);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1CA2C0u, 0x1CA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA2C8u;
label_1ca2c8:
    // 0x1ca2c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA2C8u;
    {
        const bool branch_taken_0x1ca2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA2C8u;
        // 0x1ca2cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca2c8) {
            ctx->pc = 0x1CA2DCu;
            goto label_1ca2dc;
        }
    }
    ctx->pc = 0x1CA2D0u;
label_1ca2d0:
    // 0x1ca2d0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1ca2d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1ca2d4: 0xa020af42  sb          $zero, -0x50BE($at)
    ctx->pc = 0x1ca2d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90AF42u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF42u, _value); } while (0);
    // 0x1ca2d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ca2d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ca2dc:
    // 0x1ca2dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ca2dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca2e0: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x1ca2e0u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1ca2e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ca2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca2e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ca2e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA2ECu;
        // 0x1ca2f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA2F4u;
    // 0x1ca2f4: 0x0  nop
    ctx->pc = 0x1ca2f4u;
    // NOP
}
