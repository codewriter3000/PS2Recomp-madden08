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

// Function: sub_00785F78
// Address: 0x785f78 - 0x7863b0
void sub_00785F78_0x785f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785F78_0x785f78");
#endif

    switch (ctx->pc) {
        case 0x786088u: goto label_786088;
        case 0x786094u: goto label_786094;
        case 0x7860d8u: goto label_7860d8;
        case 0x7860f8u: goto label_7860f8;
        case 0x786104u: goto label_786104;
        case 0x786140u: goto label_786140;
        case 0x78614cu: goto label_78614c;
        case 0x786170u: goto label_786170;
        case 0x78618cu: goto label_78618c;
        case 0x7861a4u: goto label_7861a4;
        case 0x7861b0u: goto label_7861b0;
        case 0x786214u: goto label_786214;
        case 0x786264u: goto label_786264;
        case 0x786288u: goto label_786288;
        case 0x7862dcu: goto label_7862dc;
        case 0x7862f4u: goto label_7862f4;
        case 0x786358u: goto label_786358;
        case 0x78637cu: goto label_78637c;
        default: break;
    }

    ctx->pc = 0x785f78u;

    // 0x785f78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x785f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x785f7c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x785f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x785f80: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x785f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x785f84: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x785f84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785f88: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x785f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x785f8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x785f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785f90: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x785f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x785f94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x785f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785f98: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x785f98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x785f9c: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x785f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x785fa0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x785FA0u;
    {
        const bool branch_taken_0x785fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785FA0u;
        // 0x785fa4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785fa0) {
            ctx->pc = 0x785FBCu;
            goto label_785fbc;
        }
    }
    ctx->pc = 0x785FA8u;
    // 0x785fa8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x785fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x785fac: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x785facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x785fb0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x785fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x785fb4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x785FB4u;
    {
        const bool branch_taken_0x785fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785FB4u;
        // 0x785fb8: 0x441018  mult        $v0, $v0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x785fb4) {
            ctx->pc = 0x786054u;
            goto label_786054;
        }
    }
    ctx->pc = 0x785FBCu;
label_785fbc:
    // 0x785fbc: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x785fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x785fc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x785FC0u;
    {
        const bool branch_taken_0x785fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785FC0u;
        // 0x785fc4: 0x3062003f  andi        $v0, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x785fc0) {
            ctx->pc = 0x785FD4u;
            goto label_785fd4;
        }
    }
    ctx->pc = 0x785FC8u;
    // 0x785fc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x785fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785fcc: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x785FCCu;
    {
        const bool branch_taken_0x785fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785FCCu;
        // 0x785fd0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785fcc) {
            ctx->pc = 0x78608Cu;
            goto label_78608c;
        }
    }
    ctx->pc = 0x785FD4u;
label_785fd4:
    // 0x785fd4: 0x306200c0  andi        $v0, $v1, 0xC0
    ctx->pc = 0x785fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)192);
    // 0x785fd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x785FD8u;
    {
        const bool branch_taken_0x785fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785FD8u;
        // 0x785fdc: 0x3062003f  andi        $v0, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x785fd8) {
            ctx->pc = 0x785FF0u;
            goto label_785ff0;
        }
    }
    ctx->pc = 0x785FE0u;
    // 0x785fe0: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x785fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x785fe4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x785fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x785fe8: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x785FE8u;
    {
        const bool branch_taken_0x785fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785FE8u;
        // 0x785fec: 0xa060029c  sb          $zero, 0x29C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 668), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785fe8) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x785FF0u;
label_785ff0:
    // 0x785ff0: 0x2c62002f  sltiu       $v0, $v1, 0x2F
    ctx->pc = 0x785ff0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)47) ? 1 : 0);
    // 0x785ff4: 0x104000bd  beqz        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x785FF4u;
    {
        const bool branch_taken_0x785ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785FF4u;
        // 0x785ff8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785ff4) {
            ctx->pc = 0x7862ECu;
            goto label_7862ec;
        }
    }
    ctx->pc = 0x785FFCu;
    // 0x785ffc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x785ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x786000: 0x2442f180  addiu       $v0, $v0, -0xE80
    ctx->pc = 0x786000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963584));
    // 0x786004: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x786004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x786008: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x786008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78600c: 0x800008  jr          $a0
    ctx->pc = 0x78600Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x786014u: goto label_786014;
            case 0x786028u: goto label_786028;
            case 0x786038u: goto label_786038;
            case 0x786060u: goto label_786060;
            case 0x78607Cu: goto label_78607c;
            case 0x7860CCu: goto label_7860cc;
            case 0x7860ECu: goto label_7860ec;
            case 0x786134u: goto label_786134;
            case 0x786164u: goto label_786164;
            case 0x786180u: goto label_786180;
            case 0x78619Cu: goto label_78619c;
            case 0x786204u: goto label_786204;
            case 0x78626Cu: goto label_78626c;
            case 0x7862D0u: goto label_7862d0;
            case 0x7862ECu: goto label_7862ec;
            case 0x7862F4u: goto label_7862f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78600Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x786014u;
label_786014:
    // 0x786014: 0x8a020003  lwl         $v0, 0x3($s0)
    ctx->pc = 0x786014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x786018: 0x9a020000  lwr         $v0, 0x0($s0)
    ctx->pc = 0x786018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x78601c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x78601cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x786020: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x786020u;
    {
        const bool branch_taken_0x786020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786020u;
        // 0x786024: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786020) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x786028u;
label_786028:
    // 0x786028: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x786028u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78602c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x78602cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x786030: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x786030u;
    {
        const bool branch_taken_0x786030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786030u;
        // 0x786034: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786030) {
            ctx->pc = 0x786070u;
            goto label_786070;
        }
    }
    ctx->pc = 0x786038u;
label_786038:
    // 0x786038: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x786038u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x78603c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x78603cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x786040: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x786040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x786044: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x786044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x786048: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x786048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x78604c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x78604cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x786050: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x786050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_786054:
    // 0x786054: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x786054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x786058: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x786058u;
    {
        const bool branch_taken_0x786058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786058u;
        // 0x78605c: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786058) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x786060u;
label_786060:
    // 0x786060: 0x8a030003  lwl         $v1, 0x3($s0)
    ctx->pc = 0x786060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x786064: 0x9a030000  lwr         $v1, 0x0($s0)
    ctx->pc = 0x786064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x786068: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x786068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x78606c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x78606cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_786070:
    // 0x786070: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x786070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x786074: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x786074u;
    {
        const bool branch_taken_0x786074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786074u;
        // 0x786078: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786074) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x78607Cu;
label_78607c:
    // 0x78607c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78607cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786080: 0xc1e15de  jal         func_785778
    ctx->pc = 0x786080u;
    SET_GPR_U32(ctx, 31, 0x786088u);
    ctx->pc = 0x786084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786080u;
    // 0x786084: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x786080u, 0x786088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786088u;
label_786088:
    // 0x786088: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x786088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78608c:
    // 0x78608c: 0xc1e15de  jal         func_785778
    ctx->pc = 0x78608Cu;
    SET_GPR_U32(ctx, 31, 0x786094u);
    ctx->pc = 0x786090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78608Cu;
    // 0x786090: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x78608Cu, 0x786094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786094u;
label_786094:
    // 0x786094: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x786094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x786098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78609c: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x78609cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7860a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7860a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7860a4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7860a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7860a8: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x7860a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7860ac: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x7860acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7860b0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7860b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7860b4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7860b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7860b8: 0xa046029c  sb          $a2, 0x29C($v0)
    ctx->pc = 0x7860b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 668), (uint8_t)GPR_U32(ctx, 6));
    // 0x7860bc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7860bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7860c0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7860c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7860c4: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x7860C4u;
    {
        const bool branch_taken_0x7860c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7860C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7860C4u;
        // 0x7860c8: 0xfc620018  sd          $v0, 0x18($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7860c4) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x7860CCu;
label_7860cc:
    // 0x7860cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7860ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7860d0: 0xc1e15de  jal         func_785778
    ctx->pc = 0x7860D0u;
    SET_GPR_U32(ctx, 31, 0x7860D8u);
    ctx->pc = 0x7860D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7860D0u;
    // 0x7860d4: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x7860D0u, 0x7860D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7860D8u;
label_7860d8:
    // 0x7860d8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7860d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7860dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7860dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7860e0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7860e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7860e4: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x7860E4u;
    {
        const bool branch_taken_0x7860e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7860E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7860E4u;
        // 0x7860e8: 0xa060029c  sb          $zero, 0x29C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 668), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7860e4) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x7860ECu;
label_7860ec:
    // 0x7860ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7860ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7860f0: 0xc1e15de  jal         func_785778
    ctx->pc = 0x7860F0u;
    SET_GPR_U32(ctx, 31, 0x7860F8u);
    ctx->pc = 0x7860F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7860F0u;
    // 0x7860f4: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x7860F0u, 0x7860F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7860F8u;
label_7860f8:
    // 0x7860f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7860f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7860fc: 0xc1e15de  jal         func_785778
    ctx->pc = 0x7860FCu;
    SET_GPR_U32(ctx, 31, 0x786104u);
    ctx->pc = 0x786100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7860FCu;
    // 0x786100: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x7860FCu, 0x786104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786104u;
label_786104:
    // 0x786104: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x786104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x786108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x786108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78610c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x78610cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x786110: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x786110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x786114: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x786114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x786118: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x786118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x78611c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x78611cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x786120: 0xa085029c  sb          $a1, 0x29C($a0)
    ctx->pc = 0x786120u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 668), (uint8_t)GPR_U32(ctx, 5));
    // 0x786124: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x786124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x786128: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x786128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x78612c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x78612Cu;
    {
        const bool branch_taken_0x78612c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78612Cu;
        // 0x786130: 0xfc430018  sd          $v1, 0x18($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78612c) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x786134u;
label_786134:
    // 0x786134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x786134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786138: 0xc1e15de  jal         func_785778
    ctx->pc = 0x786138u;
    SET_GPR_U32(ctx, 31, 0x786140u);
    ctx->pc = 0x78613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786138u;
    // 0x78613c: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x786138u, 0x786140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786140u;
label_786140:
    // 0x786140: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x786140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786144: 0xc1e15de  jal         func_785778
    ctx->pc = 0x786144u;
    SET_GPR_U32(ctx, 31, 0x78614Cu);
    ctx->pc = 0x786148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786144u;
    // 0x786148: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x786144u, 0x78614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78614Cu;
label_78614c:
    // 0x78614c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78614cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786150: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x786150u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x786154: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x786154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786158: 0xa6230298  sh          $v1, 0x298($s1)
    ctx->pc = 0x786158u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 664), (uint16_t)GPR_U32(ctx, 3));
    // 0x78615c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x78615Cu;
    {
        const bool branch_taken_0x78615c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78615Cu;
        // 0x786160: 0xfe220008  sd          $v0, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78615c) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x786164u;
label_786164:
    // 0x786164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x786164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786168: 0xc1e15de  jal         func_785778
    ctx->pc = 0x786168u;
    SET_GPR_U32(ctx, 31, 0x786170u);
    ctx->pc = 0x78616Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786168u;
    // 0x78616c: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x786168u, 0x786170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786170u;
label_786170:
    // 0x786170: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x786170u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x786174: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x786174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786178: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x786178u;
    {
        const bool branch_taken_0x786178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786178u;
        // 0x78617c: 0xa6230298  sh          $v1, 0x298($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 664), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786178) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x786180u;
label_786180:
    // 0x786180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x786180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786184: 0xc1e15de  jal         func_785778
    ctx->pc = 0x786184u;
    SET_GPR_U32(ctx, 31, 0x78618Cu);
    ctx->pc = 0x786188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786184u;
    // 0x786188: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x786184u, 0x78618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78618Cu;
label_78618c:
    // 0x78618c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x78618cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786190: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x786190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786194: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x786194u;
    {
        const bool branch_taken_0x786194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786194u;
        // 0x786198: 0xfe230008  sd          $v1, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786194) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x78619Cu;
label_78619c:
    // 0x78619c: 0xc1f2002  jal         func_7C8008
    ctx->pc = 0x78619Cu;
    SET_GPR_U32(ctx, 31, 0x7861A4u);
    ctx->pc = 0x7861A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78619Cu;
    // 0x7861a0: 0x240402f8  addiu       $a0, $zero, 0x2F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8008u, 0x78619Cu, 0x7861A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7861A4u;
label_7861a4:
    // 0x7861a4: 0x262502e0  addiu       $a1, $s1, 0x2E0
    ctx->pc = 0x7861a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 736));
    // 0x7861a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7861a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7861ac: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x7861acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7861b0:
    // 0x7861b0: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x7861b0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7861b4: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x7861b4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7861b8: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x7861b8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7861bc: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x7861bcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7861c0: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x7861c0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x7861c4: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x7861c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x7861c8: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x7861c8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x7861cc: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x7861ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x7861d0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7861d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7861d4: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x7861d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x7861d8: 0x0  nop
    ctx->pc = 0x7861d8u;
    // NOP
    // 0x7861dc: 0x1465fff4  bne         $v1, $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x7861DCu;
    {
        const bool branch_taken_0x7861dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x7861dc) {
            ctx->pc = 0x7861B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7861b0;
        }
    }
    ctx->pc = 0x7861E4u;
    // 0x7861e4: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x7861e4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7861e8: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x7861e8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7861ec: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x7861ecu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7861f0: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x7861f0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x7861f4: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x7861f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x7861f8: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x7861f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x7861fc: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x7861FCu;
    {
        const bool branch_taken_0x7861fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7861FCu;
        // 0x786200: 0xae2202f0  sw          $v0, 0x2F0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 752), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7861fc) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x786204u;
label_786204:
    // 0x786204: 0x8e2402f0  lw          $a0, 0x2F0($s1)
    ctx->pc = 0x786204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 752)));
    // 0x786208: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x786208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78620c: 0x248202e0  addiu       $v0, $a0, 0x2E0
    ctx->pc = 0x78620cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    // 0x786210: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x786210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_786214:
    // 0x786214: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x786214u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x786218: 0xdcc30008  ld          $v1, 0x8($a2)
    ctx->pc = 0x786218u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x78621c: 0xdcc70010  ld          $a3, 0x10($a2)
    ctx->pc = 0x78621cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x786220: 0xdcc80018  ld          $t0, 0x18($a2)
    ctx->pc = 0x786220u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x786224: 0xfca90000  sd          $t1, 0x0($a1)
    ctx->pc = 0x786224u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 9));
    // 0x786228: 0xfca30008  sd          $v1, 0x8($a1)
    ctx->pc = 0x786228u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 3));
    // 0x78622c: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x78622cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x786230: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x786230u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x786234: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x786234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x786238: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x786238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x78623c: 0x0  nop
    ctx->pc = 0x78623cu;
    // NOP
    // 0x786240: 0x14c2fff4  bne         $a2, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x786240u;
    {
        const bool branch_taken_0x786240 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x786240) {
            ctx->pc = 0x786214u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_786214;
        }
    }
    ctx->pc = 0x786248u;
    // 0x786248: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x786248u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x78624c: 0xdcc20008  ld          $v0, 0x8($a2)
    ctx->pc = 0x78624cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x786250: 0xdcc30010  ld          $v1, 0x10($a2)
    ctx->pc = 0x786250u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x786254: 0xfca90000  sd          $t1, 0x0($a1)
    ctx->pc = 0x786254u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 9));
    // 0x786258: 0xfca20008  sd          $v0, 0x8($a1)
    ctx->pc = 0x786258u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 2));
    // 0x78625c: 0xc1f200a  jal         func_7C8028
    ctx->pc = 0x78625Cu;
    SET_GPR_U32(ctx, 31, 0x786264u);
    ctx->pc = 0x786260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78625Cu;
    // 0x786260: 0xfca30010  sd          $v1, 0x10($a1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8028u, 0x78625Cu, 0x786264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786264u;
label_786264:
    // 0x786264: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x786264u;
    {
        const bool branch_taken_0x786264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786264u;
        // 0x786268: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786264) {
            ctx->pc = 0x7862F8u;
            goto label_7862f8;
        }
    }
    ctx->pc = 0x78626Cu;
label_78626c:
    // 0x78626c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x78626cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x786270: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x786270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x786274: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x786274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x786278: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x786278u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x78627c: 0x2629029c  addiu       $t1, $s1, 0x29C
    ctx->pc = 0x78627cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 668));
    // 0x786280: 0x26280018  addiu       $t0, $s1, 0x18
    ctx->pc = 0x786280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x786284: 0x0  nop
    ctx->pc = 0x786284u;
    // NOP
label_786288:
    // 0x786288: 0x2482fff0  addiu       $v0, $a0, -0x10
    ctx->pc = 0x786288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x78628c: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x78628cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x786290: 0x1272821  addu        $a1, $t1, $a3
    ctx->pc = 0x786290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x786294: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x786294u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x786298: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x786298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78629c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x78629cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7862a0: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x7862a0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7862a4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7862a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7862a8: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x7862a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x7862ac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7862acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7862b0: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x7862b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x7862b4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7862b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7862b8: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x7862b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x7862bc: 0x2ce20020  sltiu       $v0, $a3, 0x20
    ctx->pc = 0x7862bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x7862c0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7862C0u;
    {
        const bool branch_taken_0x7862c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7862C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7862C0u;
        // 0x7862c4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7862c0) {
            ctx->pc = 0x786288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_786288;
        }
    }
    ctx->pc = 0x7862C8u;
    // 0x7862c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7862C8u;
    {
        const bool branch_taken_0x7862c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7862CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7862C8u;
        // 0x7862cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7862c8) {
            ctx->pc = 0x7862F8u;
            goto label_7862f8;
        }
    }
    ctx->pc = 0x7862D0u;
label_7862d0:
    // 0x7862d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7862d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7862d4: 0xc1e15de  jal         func_785778
    ctx->pc = 0x7862D4u;
    SET_GPR_U32(ctx, 31, 0x7862DCu);
    ctx->pc = 0x7862D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7862D4u;
    // 0x7862d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x7862D4u, 0x7862DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7862DCu;
label_7862dc:
    // 0x7862dc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7862dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7862e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7862e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7862e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7862E4u;
    {
        const bool branch_taken_0x7862e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7862E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7862E4u;
        // 0x7862e8: 0xfe230010  sd          $v1, 0x10($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7862e4) {
            ctx->pc = 0x7862F4u;
            goto label_7862f4;
        }
    }
    ctx->pc = 0x7862ECu;
label_7862ec:
    // 0x7862ec: 0xc1eb51a  jal         func_7AD468
    ctx->pc = 0x7862ECu;
    SET_GPR_U32(ctx, 31, 0x7862F4u);
    ctx->pc = 0x7AD468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD468u, 0x7862ECu, 0x7862F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7862F4u;
label_7862f4:
    // 0x7862f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7862f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7862f8:
    // 0x7862f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7862f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7862fc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x7862fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x786300: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x786300u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x786304: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x786304u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786308: 0x3e00008  jr          $ra
    ctx->pc = 0x786308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786308u;
        // 0x78630c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786310u;
    // 0x786310: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x786310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x786314: 0x8c624c68  lw          $v0, 0x4C68($v1)
    ctx->pc = 0x786314u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x944C68u));
    // 0x786318: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x786318u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x78631c: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x78631cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x786320: 0xac654c68  sw          $a1, 0x4C68($v1)
    ctx->pc = 0x786320u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x944C68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944C68u, _value); } while (0);
    // 0x786324: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x786324u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x786328: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x786328u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x78632c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x78632cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x786330: 0x3e00008  jr          $ra
    ctx->pc = 0x786330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786330u;
        // 0x786334: 0xaca00010  sw          $zero, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786338u;
    // 0x786338: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x786338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78633c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78633cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x786340: 0x8c434c68  lw          $v1, 0x4C68($v0)
    ctx->pc = 0x786340u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x944C68u));
    // 0x786344: 0x24454c68  addiu       $a1, $v0, 0x4C68
    ctx->pc = 0x786344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19560));
    // 0x786348: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x786348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x78634c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x78634Cu;
    {
        const bool branch_taken_0x78634c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x786350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78634Cu;
        // 0x786350: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78634c) {
            ctx->pc = 0x78638Cu;
            goto label_78638c;
        }
    }
    ctx->pc = 0x786354u;
    // 0x786354: 0x0  nop
    ctx->pc = 0x786354u;
    // NOP
label_786358:
    // 0x786358: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x786358u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x78635c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x78635cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x786360: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x786360u;
    {
        const bool branch_taken_0x786360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x786364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786360u;
        // 0x786364: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786360) {
            ctx->pc = 0x786384u;
            goto label_786384;
        }
    }
    ctx->pc = 0x786368u;
    // 0x786368: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x786368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78636c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x78636Cu;
    {
        const bool branch_taken_0x78636c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x786370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78636Cu;
        // 0x786370: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78636c) {
            ctx->pc = 0x78639Cu;
            goto label_78639c;
        }
    }
    ctx->pc = 0x786374u;
    // 0x786374: 0xc1f200a  jal         func_7C8028
    ctx->pc = 0x786374u;
    SET_GPR_U32(ctx, 31, 0x78637Cu);
    ctx->pc = 0x786378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786374u;
    // 0x786378: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8028u, 0x786374u, 0x78637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78637Cu;
label_78637c:
    // 0x78637c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x78637Cu;
    {
        const bool branch_taken_0x78637c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78637Cu;
        // 0x786380: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78637c) {
            ctx->pc = 0x7863A0u;
            goto label_7863a0;
        }
    }
    ctx->pc = 0x786384u;
label_786384:
    // 0x786384: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x786384u;
    {
        const bool branch_taken_0x786384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786384u;
        // 0x786388: 0x26050014  addiu       $a1, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786384) {
            ctx->pc = 0x786358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_786358;
        }
    }
    ctx->pc = 0x78638Cu;
label_78638c:
    // 0x78638c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x78638cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786390: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786390u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786394: 0x81eb51a  j           func_7AD468
    ctx->pc = 0x786394u;
    ctx->pc = 0x786398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786394u;
    // 0x786398: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD468u;
    sub_007AD468_0x7ad468(rdram, ctx, runtime); return;
    ctx->pc = 0x78639Cu;
label_78639c:
    // 0x78639c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78639cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7863a0:
    // 0x7863a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7863a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7863a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7863a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7863a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7863A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7863ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7863A8u;
        // 0x7863ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7863A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7863B0u;
}
