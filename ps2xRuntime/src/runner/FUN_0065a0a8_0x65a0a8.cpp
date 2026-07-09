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

// Function: FUN_0065a0a8
// Address: 0x65a0a8 - 0x65a374
void FUN_0065a0a8_0x65a0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065a0a8_0x65a0a8");
#endif

    switch (ctx->pc) {
        case 0x65a0f0u: goto label_65a0f0;
        case 0x65a148u: goto label_65a148;
        case 0x65a218u: goto label_65a218;
        case 0x65a238u: goto label_65a238;
        case 0x65a248u: goto label_65a248;
        case 0x65a264u: goto label_65a264;
        case 0x65a310u: goto label_65a310;
        case 0x65a32cu: goto label_65a32c;
        default: break;
    }

    ctx->pc = 0x65a0a8u;

    // 0x65a0a8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x65a0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x65a0ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65a0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a0b0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x65a0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x65a0b4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x65a0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65a0b8: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x65a0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x65a0bc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65a0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65a0c0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x65a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x65a0c4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x65a0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x65a0c8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x65a0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x65a0cc: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x65a0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x65a0d0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x65a0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x65a0d4: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x65a0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x65a0d8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x65a0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x65a0dc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x65a0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x65a0e0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65a0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65a0e4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x65a0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x65a0e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65A0E8u;
    SET_GPR_U32(ctx, 31, 0x65A0F0u);
    ctx->pc = 0x65A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A0E8u;
    // 0x65a0ec: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65A0E8u, 0x65A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A0F0u;
label_65a0f0:
    // 0x65a0f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x65a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x65a0f4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x65a0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65a0f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x65a0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65a0fc: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x65a0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x65a100: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x65a100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x65a104: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x65a104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65a108: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x65a108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x65a10c: 0x2443fff5  addiu       $v1, $v0, -0xB
    ctx->pc = 0x65a10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x65a110: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x65a110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x65a114: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x65a114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x65a118: 0x2c630007  sltiu       $v1, $v1, 0x7
    ctx->pc = 0x65a118u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a11c: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x65a11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x65a120: 0x8f82a0b0  lw          $v0, -0x5F50($gp)
    ctx->pc = 0x65a120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
    // 0x65a124: 0x10600087  beqz        $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x65A124u;
    {
        const bool branch_taken_0x65a124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A124u;
        // 0x65a128: 0x8c5100a8  lw          $s1, 0xA8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a124) {
            ctx->pc = 0x65A344u;
            goto label_65a344;
        }
    }
    ctx->pc = 0x65A12Cu;
    // 0x65a12c: 0x12200085  beqz        $s1, . + 4 + (0x85 << 2)
    ctx->pc = 0x65A12Cu;
    {
        const bool branch_taken_0x65a12c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A12Cu;
        // 0x65a130: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a12c) {
            ctx->pc = 0x65A344u;
            goto label_65a344;
        }
    }
    ctx->pc = 0x65A134u;
    // 0x65a134: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x65a134u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x65a138: 0x14620083  bne         $v1, $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x65A138u;
    {
        const bool branch_taken_0x65a138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A138u;
        // 0x65a13c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a138) {
            ctx->pc = 0x65A348u;
            goto label_65a348;
        }
    }
    ctx->pc = 0x65A140u;
    // 0x65a140: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x65a140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65a144: 0x0  nop
    ctx->pc = 0x65a144u;
    // NOP
label_65a148:
    // 0x65a148: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x65a148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x65a14c: 0x90620023  lbu         $v0, 0x23($v1)
    ctx->pc = 0x65a14cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x65a150: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x65A150u;
    {
        const bool branch_taken_0x65a150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A150u;
        // 0x65a154: 0x26330044  addiu       $s3, $s1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a150) {
            ctx->pc = 0x65A32Cu;
            goto label_65a32c;
        }
    }
    ctx->pc = 0x65A158u;
    // 0x65a158: 0x8632000e  lh          $s2, 0xE($s1)
    ctx->pc = 0x65a158u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x65a15c: 0x863e000c  lh          $fp, 0xC($s1)
    ctx->pc = 0x65a15cu;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x65a160: 0x86270010  lh          $a3, 0x10($s1)
    ctx->pc = 0x65a160u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x65a164: 0x2e420007  sltiu       $v0, $s2, 0x7
    ctx->pc = 0x65a164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a168: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x65A168u;
    {
        const bool branch_taken_0x65a168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A168u;
        // 0x65a16c: 0x86260018  lh          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a168) {
            ctx->pc = 0x65A1DCu;
            goto label_65a1dc;
        }
    }
    ctx->pc = 0x65A170u;
    // 0x65a170: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65a170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65a174: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x65a174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x65a178: 0x2442b370  addiu       $v0, $v0, -0x4C90
    ctx->pc = 0x65a178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947696));
    // 0x65a17c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65a17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65a180: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65a180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x65a184: 0x800008  jr          $a0
    ctx->pc = 0x65A184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x65A18Cu: goto label_65a18c;
            case 0x65A198u: goto label_65a198;
            case 0x65A1A8u: goto label_65a1a8;
            case 0x65A1BCu: goto label_65a1bc;
            case 0x65A1CCu: goto label_65a1cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A184u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x65A18Cu;
label_65a18c:
    // 0x65a18c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x65a18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x65a190: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x65A190u;
    {
        const bool branch_taken_0x65a190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A190u;
        // 0x65a194: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a190) {
            ctx->pc = 0x65A1DCu;
            goto label_65a1dc;
        }
    }
    ctx->pc = 0x65A198u;
label_65a198:
    // 0x65a198: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x65a198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65a19c: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x65a19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x65a1a0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x65A1A0u;
    {
        const bool branch_taken_0x65a1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A1A0u;
        // 0x65a1a4: 0xafa5006c  sw          $a1, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a1a0) {
            ctx->pc = 0x65A1DCu;
            goto label_65a1dc;
        }
    }
    ctx->pc = 0x65A1A8u;
label_65a1a8:
    // 0x65a1a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x65a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x65a1ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x65a1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a1b0: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x65a1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x65a1b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65A1B4u;
    {
        const bool branch_taken_0x65a1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A1B4u;
        // 0x65a1b8: 0xafa3006c  sw          $v1, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a1b4) {
            ctx->pc = 0x65A1DCu;
            goto label_65a1dc;
        }
    }
    ctx->pc = 0x65A1BCu;
label_65a1bc:
    // 0x65a1bc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x65a1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a1c0: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x65a1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x65a1c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x65A1C4u;
    {
        const bool branch_taken_0x65a1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A1C4u;
        // 0x65a1c8: 0xafa4006c  sw          $a0, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a1c4) {
            ctx->pc = 0x65A1DCu;
            goto label_65a1dc;
        }
    }
    ctx->pc = 0x65A1CCu;
label_65a1cc:
    // 0x65a1cc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x65a1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a1d0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x65a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x65a1d4: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x65a1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x65a1d8: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x65a1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_65a1dc:
    // 0x65a1dc: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x65a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65a1e0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65a1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65a1e4: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x65a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x65a1e8: 0x24a5b278  addiu       $a1, $a1, -0x4D88
    ctx->pc = 0x65a1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    // 0x65a1ec: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x65a1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x65a1f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a1f4: 0x8fab0068  lw          $t3, 0x68($sp)
    ctx->pc = 0x65a1f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65a1f8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65a1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65a1fc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x65a1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x65a200: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x65a200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65a204: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x65a204u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x65a208: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x65a208u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x65a20c: 0x27aa005c  addiu       $t2, $sp, 0x5C
    ctx->pc = 0x65a20cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x65a210: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A210u;
    SET_GPR_U32(ctx, 31, 0x65A218u);
    ctx->pc = 0x65A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A210u;
    // 0x65a214: 0x26330044  addiu       $s3, $s1, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A210u, 0x65A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A218u;
label_65a218:
    // 0x65a218: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x65A218u;
    {
        const bool branch_taken_0x65a218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A218u;
        // 0x65a21c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a218) {
            ctx->pc = 0x65A31Cu;
            goto label_65a31c;
        }
    }
    ctx->pc = 0x65A220u;
    // 0x65a220: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x65a220u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65a224: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x65a224u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x65a228: 0x3c17008d  lui         $s7, 0x8D
    ctx->pc = 0x65a228u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    // 0x65a22c: 0x241603ff  addiu       $s6, $zero, 0x3FF
    ctx->pc = 0x65a22cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65a230: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x65a230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x65a234: 0x0  nop
    ctx->pc = 0x65a234u;
    // NOP
label_65a238:
    // 0x65a238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a23c: 0x24454d78  addiu       $a1, $v0, 0x4D78
    ctx->pc = 0x65a23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19832));
    // 0x65a240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A240u;
    SET_GPR_U32(ctx, 31, 0x65A248u);
    ctx->pc = 0x65A244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A240u;
    // 0x65a244: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A240u, 0x65A248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A248u;
label_65a248:
    // 0x65a248: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x65A248u;
    {
        const bool branch_taken_0x65a248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A248u;
        // 0x65a24c: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a248) {
            ctx->pc = 0x65A318u;
            goto label_65a318;
        }
    }
    ctx->pc = 0x65A250u;
    // 0x65a250: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x65a250u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65a254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a258: 0x2465b330  addiu       $a1, $v1, -0x4CD0
    ctx->pc = 0x65a258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947632));
    // 0x65a25c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A25Cu;
    SET_GPR_U32(ctx, 31, 0x65A264u);
    ctx->pc = 0x65A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A25Cu;
    // 0x65a260: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A25Cu, 0x65A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A264u;
label_65a264:
    // 0x65a264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65a264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a268: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x65A268u;
    {
        const bool branch_taken_0x65a268 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A268u;
        // 0x65a26c: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a268) {
            ctx->pc = 0x65A318u;
            goto label_65a318;
        }
    }
    ctx->pc = 0x65A270u;
    // 0x65a270: 0x145e0027  bne         $v0, $fp, . + 4 + (0x27 << 2)
    ctx->pc = 0x65A270u;
    {
        const bool branch_taken_0x65a270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x65a270) {
            ctx->pc = 0x65A310u;
            goto label_65a310;
        }
    }
    ctx->pc = 0x65A278u;
    // 0x65a278: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A278u;
    {
        const bool branch_taken_0x65a278 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A278u;
        // 0x65a27c: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a278) {
            ctx->pc = 0x65A288u;
            goto label_65a288;
        }
    }
    ctx->pc = 0x65A280u;
    // 0x65a280: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65A280u;
    {
        const bool branch_taken_0x65a280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A280u;
        // 0x65a284: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a280) {
            ctx->pc = 0x65A29Cu;
            goto label_65a29c;
        }
    }
    ctx->pc = 0x65A288u;
label_65a288:
    // 0x65a288: 0x56550006  bnel        $s2, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x65A288u;
    {
        const bool branch_taken_0x65a288 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        if (branch_taken_0x65a288) {
            ctx->pc = 0x65A28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A288u;
            // 0x65a28c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A2A4u;
            goto label_65a2a4;
        }
    }
    ctx->pc = 0x65A290u;
    // 0x65a290: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x65a290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x65a294: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x65a294u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a298: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x65a298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
label_65a29c:
    // 0x65a29c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x65a29cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x65a2a0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x65a2a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_65a2a4:
    // 0x65a2a4: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x65A2A4u;
    {
        const bool branch_taken_0x65a2a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x65a2a4) {
            ctx->pc = 0x65A310u;
            goto label_65a310;
        }
    }
    ctx->pc = 0x65A2ACu;
    // 0x65a2ac: 0x26e39ed0  addiu       $v1, $s7, -0x6130
    ctx->pc = 0x65a2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942416));
    // 0x65a2b0: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x65a2b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65a2b4: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x65a2b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65a2b8: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x65a2b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65a2bc: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x65a2bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65a2c0: 0x68620017  ldl         $v0, 0x17($v1)
    ctx->pc = 0x65a2c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x65a2c4: 0x6c620010  ldr         $v0, 0x10($v1)
    ctx->pc = 0x65a2c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x65a2c8: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x65a2c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2cc: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x65a2ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2d0: 0xb3a5003f  sdl         $a1, 0x3F($sp)
    ctx->pc = 0x65a2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2d4: 0xb7a50038  sdr         $a1, 0x38($sp)
    ctx->pc = 0x65a2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2d8: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x65a2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2dc: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x65a2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2e0: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x65a2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x65a2e4: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x65a2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x65a2e8: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x65a2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65a2ec: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x65a2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65a2f0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x65a2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65a2f4: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x65a2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x65a2f8: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x65a2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x65a2fc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x65a2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x65a300: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x65a300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x65a304: 0xafb60034  sw          $s6, 0x34($sp)
    ctx->pc = 0x65a304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 22));
    // 0x65a308: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65A308u;
    SET_GPR_U32(ctx, 31, 0x65A310u);
    ctx->pc = 0x65A30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A308u;
    // 0x65a30c: 0xafb10048  sw          $s1, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65A308u, 0x65A310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A310u;
label_65a310:
    // 0x65a310: 0x1200ffc9  beqz        $s0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x65A310u;
    {
        const bool branch_taken_0x65a310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A310u;
        // 0x65a314: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a310) {
            ctx->pc = 0x65A238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a238;
        }
    }
    ctx->pc = 0x65A318u;
label_65a318:
    // 0x65a318: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x65a318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_65a31c:
    // 0x65a31c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A31Cu;
    {
        const bool branch_taken_0x65a31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65a31c) {
            ctx->pc = 0x65A32Cu;
            goto label_65a32c;
        }
    }
    ctx->pc = 0x65A324u;
    // 0x65a324: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65A324u;
    SET_GPR_U32(ctx, 31, 0x65A32Cu);
    ctx->pc = 0x65A328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A324u;
    // 0x65a328: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65A324u, 0x65A32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A32Cu;
label_65a32c:
    // 0x65a32c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x65A32Cu;
    {
        const bool branch_taken_0x65a32c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A32Cu;
        // 0x65a330: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a32c) {
            ctx->pc = 0x65A344u;
            goto label_65a344;
        }
    }
    ctx->pc = 0x65A334u;
    // 0x65a334: 0x96630002  lhu         $v1, 0x2($s3)
    ctx->pc = 0x65a334u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x65a338: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x65a338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x65a33c: 0x5062ff82  beql        $v1, $v0, . + 4 + (-0x7E << 2)
    ctx->pc = 0x65A33Cu;
    {
        const bool branch_taken_0x65a33c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x65a33c) {
            ctx->pc = 0x65A340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A33Cu;
            // 0x65a340: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a148;
        }
    }
    ctx->pc = 0x65A344u;
label_65a344:
    // 0x65a344: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x65a344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_65a348:
    // 0x65a348: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x65a348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x65a34c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x65a34cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65a350: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x65a350u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65a354: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x65a354u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65a358: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x65a358u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65a35c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x65a35cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65a360: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x65a360u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65a364: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x65a364u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65a368: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65a368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65a36c: 0x3e00008  jr          $ra
    ctx->pc = 0x65A36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A36Cu;
        // 0x65a370: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65A374u;
}
