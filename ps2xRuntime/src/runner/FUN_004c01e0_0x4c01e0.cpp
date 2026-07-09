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

// Function: FUN_004c01e0
// Address: 0x4c01e0 - 0x4c0348
void FUN_004c01e0_0x4c01e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c01e0_0x4c01e0");
#endif

    switch (ctx->pc) {
        case 0x4c0214u: goto label_4c0214;
        case 0x4c0238u: goto label_4c0238;
        case 0x4c0270u: goto label_4c0270;
        case 0x4c0290u: goto label_4c0290;
        case 0x4c02d0u: goto label_4c02d0;
        case 0x4c02f0u: goto label_4c02f0;
        case 0x4c02f8u: goto label_4c02f8;
        case 0x4c0300u: goto label_4c0300;
        case 0x4c030cu: goto label_4c030c;
        case 0x4c031cu: goto label_4c031c;
        case 0x4c0328u: goto label_4c0328;
        default: break;
    }

    ctx->pc = 0x4c01e0u;

    // 0x4c01e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4c01e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4c01e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4c01e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4c01e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4c01e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4c01ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4c01ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4c01f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c01f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c01f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4c01f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4c01f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c01f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c01fc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c0200: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c0200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c0204: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0204u;
    {
        const bool branch_taken_0x4c0204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0204u;
        // 0x4c0208: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0204) {
            ctx->pc = 0x4C0220u;
            goto label_4c0220;
        }
    }
    ctx->pc = 0x4C020Cu;
    // 0x4c020c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4C020Cu;
    SET_GPR_U32(ctx, 31, 0x4C0214u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4C020Cu, 0x4C0214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0214u;
label_4c0214:
    // 0x4c0214: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4c0214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c0218: 0x14430044  bne         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x4C0218u;
    {
        const bool branch_taken_0x4c0218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0218u;
        // 0x4c021c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0218) {
            ctx->pc = 0x4C032Cu;
            goto label_4c032c;
        }
    }
    ctx->pc = 0x4C0220u;
label_4c0220:
    // 0x4c0220: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4c0220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c0224: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4c0224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4c0228: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0228u;
    {
        const bool branch_taken_0x4c0228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0228u;
        // 0x4c022c: 0x90730001  lbu         $s3, 0x1($v1) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0228) {
            ctx->pc = 0x4C0244u;
            goto label_4c0244;
        }
    }
    ctx->pc = 0x4C0230u;
    // 0x4c0230: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C0230u;
    SET_GPR_U32(ctx, 31, 0x4C0238u);
    ctx->pc = 0x4C0234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0230u;
    // 0x4c0234: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C0230u, 0x4C0238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0238u;
label_4c0238:
    // 0x4c0238: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c0238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c023c: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x4c023cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x4c0240: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4c0240u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4c0244:
    // 0x4c0244: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4c0244u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c0248: 0x56120018  bnel        $s0, $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x4C0248u;
    {
        const bool branch_taken_0x4c0248 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x4c0248) {
            ctx->pc = 0x4C024Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0248u;
            // 0x4c024c: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C02ACu;
            goto label_4c02ac;
        }
    }
    ctx->pc = 0x4C0250u;
    // 0x4c0250: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c0250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c0254: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4c0254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c0258: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4c0258u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c025c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c025cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0260: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c0260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c0264: 0xa2320009  sb          $s2, 0x9($s1)
    ctx->pc = 0x4c0264u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 18));
    // 0x4c0268: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4C0268u;
    SET_GPR_U32(ctx, 31, 0x4C0270u);
    ctx->pc = 0x4C026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0268u;
    // 0x4c026c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4C0268u, 0x4C0270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0270u;
label_4c0270:
    // 0x4c0270: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4c0270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4c0274: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4c0274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0278: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4c0278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4c027c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4c027cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0280: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c0280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c0284: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c0284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c0288: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C0288u;
    SET_GPR_U32(ctx, 31, 0x4C0290u);
    ctx->pc = 0x4C028Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0288u;
    // 0x4c028c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C0288u, 0x4C0290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0290u;
label_4c0290:
    // 0x4c0290: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4c0290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c0294: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x4c0294u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x4c0298: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x4c0298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x4c029c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C029Cu;
    {
        const bool branch_taken_0x4c029c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C02A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C029Cu;
        // 0x4c02a0: 0x721804  sllv        $v1, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 3) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c029c) {
            ctx->pc = 0x4C02C8u;
            goto label_4c02c8;
        }
    }
    ctx->pc = 0x4C02A4u;
    // 0x4c02a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4C02A4u;
    {
        const bool branch_taken_0x4c02a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C02A4u;
        // 0x4c02a8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c02a4) {
            ctx->pc = 0x4C02C0u;
            goto label_4c02c0;
        }
    }
    ctx->pc = 0x4C02ACu;
label_4c02ac:
    // 0x4c02ac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4c02acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c02b0: 0x90440003  lbu         $a0, 0x3($v0)
    ctx->pc = 0x4c02b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4c02b4: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C02B4u;
    {
        const bool branch_taken_0x4c02b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C02B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C02B4u;
        // 0x4c02b8: 0x921804  sllv        $v1, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c02b4) {
            ctx->pc = 0x4C02C8u;
            goto label_4c02c8;
        }
    }
    ctx->pc = 0x4C02BCu;
    // 0x4c02bc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c02bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4c02c0:
    // 0x4c02c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4c02c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4c02c4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4c02c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_4c02c8:
    // 0x4c02c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C02C8u;
    SET_GPR_U32(ctx, 31, 0x4C02D0u);
    ctx->pc = 0x4C02CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C02C8u;
    // 0x4c02cc: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C02C8u, 0x4C02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C02D0u;
label_4c02d0:
    // 0x4c02d0: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4C02D0u;
    {
        const bool branch_taken_0x4c02d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C02D0u;
        // 0x4c02d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c02d0) {
            ctx->pc = 0x4C032Cu;
            goto label_4c032c;
        }
    }
    ctx->pc = 0x4C02D8u;
    // 0x4c02d8: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4c02d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4c02dc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4c02dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4c02e0: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C02E0u;
    {
        const bool branch_taken_0x4c02e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C02E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C02E0u;
        // 0x4c02e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c02e0) {
            ctx->pc = 0x4C032Cu;
            goto label_4c032c;
        }
    }
    ctx->pc = 0x4C02E8u;
    // 0x4c02e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C02E8u;
    SET_GPR_U32(ctx, 31, 0x4C02F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C02E8u, 0x4C02F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C02F0u;
label_4c02f0:
    // 0x4c02f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C02F0u;
    SET_GPR_U32(ctx, 31, 0x4C02F8u);
    ctx->pc = 0x4C02F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C02F0u;
    // 0x4c02f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C02F0u, 0x4C02F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C02F8u;
label_4c02f8:
    // 0x4c02f8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C02F8u;
    SET_GPR_U32(ctx, 31, 0x4C0300u);
    ctx->pc = 0x4C02FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C02F8u;
    // 0x4c02fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C02F8u, 0x4C0300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0300u;
label_4c0300:
    // 0x4c0300: 0x9045156a  lbu         $a1, 0x156A($v0)
    ctx->pc = 0x4c0300u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5482)));
    // 0x4c0304: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C0304u;
    SET_GPR_U32(ctx, 31, 0x4C030Cu);
    ctx->pc = 0x4C0308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0304u;
    // 0x4c0308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C0304u, 0x4C030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C030Cu;
label_4c030c:
    // 0x4c030c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c030cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c0310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0314: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x4C0314u;
    SET_GPR_U32(ctx, 31, 0x4C031Cu);
    ctx->pc = 0x4C0318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0314u;
    // 0x4c0318: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x4C0314u, 0x4C031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C031Cu;
label_4c031c:
    // 0x4c031c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c031cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0320: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x4C0320u;
    SET_GPR_U32(ctx, 31, 0x4C0328u);
    ctx->pc = 0x4C0324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0320u;
    // 0x4c0324: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x4C0320u, 0x4C0328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0328u;
label_4c0328:
    // 0x4c0328: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c032c:
    // 0x4c032c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4c032cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c0330: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4c0330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c0334: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4c0334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c0338: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4c0338u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c033c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c033cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0340: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0340u;
        // 0x4c0344: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0348u;
}
