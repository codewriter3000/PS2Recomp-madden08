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

// Function: sub_0077F0A0
// Address: 0x77f0a0 - 0x77f2a0
void sub_0077F0A0_0x77f0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077F0A0_0x77f0a0");
#endif

    switch (ctx->pc) {
        case 0x77f0c8u: goto label_77f0c8;
        case 0x77f0e0u: goto label_77f0e0;
        default: break;
    }

    ctx->pc = 0x77f0a0u;

    // 0x77f0a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77f0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77f0a4: 0x24060022  addiu       $a2, $zero, 0x22
    ctx->pc = 0x77f0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x77f0a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x77f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77f0ac: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x77f0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x77f0b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x77f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x77f0b4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x77f0b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x77f0b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77f0b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f0bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77f0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77f0c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x77F0C0u;
    SET_GPR_U32(ctx, 31, 0x77F0C8u);
    ctx->pc = 0x77F0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F0C0u;
    // 0x77f0c4: 0x2604edb0  addiu       $a0, $s0, -0x1250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x77F0C0u, 0x77F0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F0C8u;
label_77f0c8:
    // 0x77f0c8: 0xa200edb0  sb          $zero, -0x1250($s0)
    ctx->pc = 0x77f0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294962608), (uint8_t)GPR_U32(ctx, 0));
    // 0x77f0cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x77f0ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f0d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x77f0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77f0d4: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x77F0D4u;
    {
        const bool branch_taken_0x77f0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F0D4u;
        // 0x77f0d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f0d4) {
            ctx->pc = 0x77F288u;
            goto label_77f288;
        }
    }
    ctx->pc = 0x77F0DCu;
    // 0x77f0dc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x77f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_77f0e0:
    // 0x77f0e0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x77f0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x77f0e4: 0xc22818  mult        $a1, $a2, $v0
    ctx->pc = 0x77f0e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x77f0e8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x77f0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x77f0ec: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x77f0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x77f0f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77f0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77f0f4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x77f0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x77f0f8: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x77F0F8u;
    {
        const bool branch_taken_0x77f0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F0F8u;
        // 0x77f0fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f0f8) {
            ctx->pc = 0x77F274u;
            goto label_77f274;
        }
    }
    ctx->pc = 0x77F100u;
    // 0x77f100: 0xa0e2edb0  sb          $v0, -0x1250($a3)
    ctx->pc = 0x77f100u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4294962608), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f104: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x77f104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x77f108: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x77f108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x77f10c: 0x94630012  lhu         $v1, 0x12($v1)
    ctx->pc = 0x77f10cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x77f110: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x77f110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x77f114: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x77F114u;
    {
        const bool branch_taken_0x77f114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F114u;
        // 0x77f118: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f114) {
            ctx->pc = 0x77F260u;
            goto label_77f260;
        }
    }
    ctx->pc = 0x77F11Cu;
    // 0x77f11c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x77f11cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x77f120: 0x2442ee10  addiu       $v0, $v0, -0x11F0
    ctx->pc = 0x77f120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962704));
    // 0x77f124: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x77f124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77f128: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x77f128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77f12c: 0x800008  jr          $a0
    ctx->pc = 0x77F12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x77F134u: goto label_77f134;
            case 0x77F14Cu: goto label_77f14c;
            case 0x77F164u: goto label_77f164;
            case 0x77F17Cu: goto label_77f17c;
            case 0x77F194u: goto label_77f194;
            case 0x77F1ACu: goto label_77f1ac;
            case 0x77F1C4u: goto label_77f1c4;
            case 0x77F1DCu: goto label_77f1dc;
            case 0x77F1F4u: goto label_77f1f4;
            case 0x77F20Cu: goto label_77f20c;
            case 0x77F224u: goto label_77f224;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77F12Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x77F134u;
label_77f134:
    // 0x77f134: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f138: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f13c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f140: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x77f140u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f144: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x77F144u;
    {
        const bool branch_taken_0x77f144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F144u;
        // 0x77f148: 0xa486000c  sh          $a2, 0xC($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f144) {
            ctx->pc = 0x77F238u;
            goto label_77f238;
        }
    }
    ctx->pc = 0x77F14Cu;
label_77f14c:
    // 0x77f14c: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f150: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f154: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f158: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x77f158u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f15c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x77F15Cu;
    {
        const bool branch_taken_0x77f15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F15Cu;
        // 0x77f160: 0xa486000e  sh          $a2, 0xE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f15c) {
            ctx->pc = 0x77F238u;
            goto label_77f238;
        }
    }
    ctx->pc = 0x77F164u;
label_77f164:
    // 0x77f164: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f168: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f16c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f170: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x77f170u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f174: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x77F174u;
    {
        const bool branch_taken_0x77f174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F174u;
        // 0x77f178: 0xa4860010  sh          $a2, 0x10($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f174) {
            ctx->pc = 0x77F238u;
            goto label_77f238;
        }
    }
    ctx->pc = 0x77F17Cu;
label_77f17c:
    // 0x77f17c: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f180: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f184: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f188: 0xa0820004  sb          $v0, 0x4($a0)
    ctx->pc = 0x77f188u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f18c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x77F18Cu;
    {
        const bool branch_taken_0x77f18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F18Cu;
        // 0x77f190: 0xa4860012  sh          $a2, 0x12($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f18c) {
            ctx->pc = 0x77F238u;
            goto label_77f238;
        }
    }
    ctx->pc = 0x77F194u;
label_77f194:
    // 0x77f194: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f198: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f19c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f1a0: 0xa0820005  sb          $v0, 0x5($a0)
    ctx->pc = 0x77f1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f1a4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x77F1A4u;
    {
        const bool branch_taken_0x77f1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F1A4u;
        // 0x77f1a8: 0xa4860014  sh          $a2, 0x14($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f1a4) {
            ctx->pc = 0x77F238u;
            goto label_77f238;
        }
    }
    ctx->pc = 0x77F1ACu;
label_77f1ac:
    // 0x77f1ac: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f1b0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f1b4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f1b8: 0xa0820006  sb          $v0, 0x6($a0)
    ctx->pc = 0x77f1b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f1bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x77F1BCu;
    {
        const bool branch_taken_0x77f1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F1BCu;
        // 0x77f1c0: 0xa4860016  sh          $a2, 0x16($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f1bc) {
            ctx->pc = 0x77F238u;
            goto label_77f238;
        }
    }
    ctx->pc = 0x77F1C4u;
label_77f1c4:
    // 0x77f1c4: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f1c8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f1cc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f1d0: 0xa0820007  sb          $v0, 0x7($a0)
    ctx->pc = 0x77f1d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f1d4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x77F1D4u;
    {
        const bool branch_taken_0x77f1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F1D4u;
        // 0x77f1d8: 0xa4860018  sh          $a2, 0x18($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f1d4) {
            ctx->pc = 0x77F238u;
            goto label_77f238;
        }
    }
    ctx->pc = 0x77F1DCu;
label_77f1dc:
    // 0x77f1dc: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f1e0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f1e4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f1e8: 0xa0820008  sb          $v0, 0x8($a0)
    ctx->pc = 0x77f1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f1ec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x77F1ECu;
    {
        const bool branch_taken_0x77f1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F1ECu;
        // 0x77f1f0: 0xa486001a  sh          $a2, 0x1A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f1ec) {
            ctx->pc = 0x77F238u;
            goto label_77f238;
        }
    }
    ctx->pc = 0x77F1F4u;
label_77f1f4:
    // 0x77f1f4: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f1f8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f1fc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f200: 0xa0820009  sb          $v0, 0x9($a0)
    ctx->pc = 0x77f200u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f204: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x77F204u;
    {
        const bool branch_taken_0x77f204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F204u;
        // 0x77f208: 0xa486001c  sh          $a2, 0x1C($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f204) {
            ctx->pc = 0x77F238u;
            goto label_77f238;
        }
    }
    ctx->pc = 0x77F20Cu;
label_77f20c:
    // 0x77f20c: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f210: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f214: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f218: 0xa082000a  sb          $v0, 0xA($a0)
    ctx->pc = 0x77f218u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f21c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x77F21Cu;
    {
        const bool branch_taken_0x77f21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F21Cu;
        // 0x77f220: 0xa486001e  sh          $a2, 0x1E($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f21c) {
            ctx->pc = 0x77F238u;
            goto label_77f238;
        }
    }
    ctx->pc = 0x77F224u;
label_77f224:
    // 0x77f224: 0x24e4edb0  addiu       $a0, $a3, -0x1250
    ctx->pc = 0x77f224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962608));
    // 0x77f228: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f22c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77f22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f230: 0xa082000b  sb          $v0, 0xB($a0)
    ctx->pc = 0x77f230u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x77f234: 0xa4860020  sh          $a2, 0x20($a0)
    ctx->pc = 0x77f234u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 6));
label_77f238:
    // 0x77f238: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x77f238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x77f23c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x77f23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x77f240: 0x96220008  lhu         $v0, 0x8($s1)
    ctx->pc = 0x77f240u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x77f244: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x77f244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x77f248: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x77f248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x77f24c: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x77f24cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x77f250: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x77f250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x77f254: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x77f254u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x77f258: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x77f258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x77f25c: 0xa4a20006  sh          $v0, 0x6($a1)
    ctx->pc = 0x77f25cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 2));
label_77f260:
    // 0x77f260: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x77f260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f264: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x77f264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x77f268: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x77f268u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77f26c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77f26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77f270: 0xa4400008  sh          $zero, 0x8($v0)
    ctx->pc = 0x77f270u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 0));
label_77f274:
    // 0x77f274: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x77f274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77f278: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x77f278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x77f27c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x77f27cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77f280: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x77F280u;
    {
        const bool branch_taken_0x77f280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F280u;
        // 0x77f284: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f280) {
            ctx->pc = 0x77F0E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77f0e0;
        }
    }
    ctx->pc = 0x77F288u;
label_77f288:
    // 0x77f288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x77f288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77f28c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77f28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77f290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77f290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77f294: 0x3e00008  jr          $ra
    ctx->pc = 0x77F294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77F298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F294u;
        // 0x77f298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77F294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77F29Cu;
    // 0x77f29c: 0x0  nop
    ctx->pc = 0x77f29cu;
    // NOP
}
