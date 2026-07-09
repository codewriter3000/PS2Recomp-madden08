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

// Function: sub_0058F088
// Address: 0x58f088 - 0x58f458
void sub_0058F088_0x58f088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058F088_0x58f088");
#endif

    switch (ctx->pc) {
        case 0x58f0dcu: goto label_58f0dc;
        case 0x58f288u: goto label_58f288;
        case 0x58f2b4u: goto label_58f2b4;
        case 0x58f2d8u: goto label_58f2d8;
        case 0x58f2e8u: goto label_58f2e8;
        case 0x58f30cu: goto label_58f30c;
        case 0x58f36cu: goto label_58f36c;
        case 0x58f394u: goto label_58f394;
        case 0x58f3c8u: goto label_58f3c8;
        case 0x58f410u: goto label_58f410;
        default: break;
    }

    ctx->pc = 0x58f088u;

    // 0x58f088: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x58f088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x58f08c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x58f08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x58f090: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x58f090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x58f094: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x58f094u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f098: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x58f098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x58f09c: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x58f09cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x58f0a0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x58f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x58f0a4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x58f0a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f0a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x58f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x58f0ac: 0x30de00ff  andi        $fp, $a2, 0xFF
    ctx->pc = 0x58f0acu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x58f0b0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x58f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x58f0b4: 0x26a40238  addiu       $a0, $s5, 0x238
    ctx->pc = 0x58f0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 568));
    // 0x58f0b8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x58f0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x58f0bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x58f0bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f0c0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x58f0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x58f0c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x58f0c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f0c8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x58f0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x58f0cc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x58f0ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f0d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58f0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58f0d4: 0xc162edc  jal         func_58BB70
    ctx->pc = 0x58F0D4u;
    SET_GPR_U32(ctx, 31, 0x58F0DCu);
    ctx->pc = 0x58F0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F0D4u;
    // 0x58f0d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB70u, 0x58F0D4u, 0x58F0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F0DCu;
label_58f0dc:
    // 0x58f0dc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x58f0dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f0e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x58f0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x58f0e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x58f0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58f0e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x58f0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x58f0ec: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x58f0ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x58f0f0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x58f0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x58f0f4: 0x2c620067  sltiu       $v0, $v1, 0x67
    ctx->pc = 0x58f0f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)103) ? 1 : 0);
    // 0x58f0f8: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x58F0F8u;
    {
        const bool branch_taken_0x58f0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F0F8u;
        // 0x58f0fc: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f0f8) {
            ctx->pc = 0x58F268u;
            goto label_58f268;
        }
    }
    ctx->pc = 0x58F100u;
    // 0x58f100: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x58f100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x58f104: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x58f104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x58f108: 0x244289f0  addiu       $v0, $v0, -0x7610
    ctx->pc = 0x58f108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937072));
    // 0x58f10c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x58f10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x58f110: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x58f110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x58f114: 0x800008  jr          $a0
    ctx->pc = 0x58F114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x58F11Cu: goto label_58f11c;
            case 0x58F120u: goto label_58f120;
            case 0x58F134u: goto label_58f134;
            case 0x58F150u: goto label_58f150;
            case 0x58F170u: goto label_58f170;
            case 0x58F19Cu: goto label_58f19c;
            case 0x58F1A0u: goto label_58f1a0;
            case 0x58F1ACu: goto label_58f1ac;
            case 0x58F1D0u: goto label_58f1d0;
            case 0x58F1F0u: goto label_58f1f0;
            case 0x58F200u: goto label_58f200;
            case 0x58F210u: goto label_58f210;
            case 0x58F220u: goto label_58f220;
            case 0x58F22Cu: goto label_58f22c;
            case 0x58F238u: goto label_58f238;
            case 0x58F250u: goto label_58f250;
            case 0x58F260u: goto label_58f260;
            case 0x58F268u: goto label_58f268;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58F114u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x58F11Cu;
label_58f11c:
    // 0x58f11c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x58f11cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_58f120:
    // 0x58f120: 0x13c00051  beqz        $fp, . + 4 + (0x51 << 2)
    ctx->pc = 0x58F120u;
    {
        const bool branch_taken_0x58f120 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F120u;
        // 0x58f124: 0x24140082  addiu       $s4, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f120) {
            ctx->pc = 0x58F268u;
            goto label_58f268;
        }
    }
    ctx->pc = 0x58F128u;
    // 0x58f128: 0x2413009b  addiu       $s3, $zero, 0x9B
    ctx->pc = 0x58f128u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x58f12c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x58F12Cu;
    {
        const bool branch_taken_0x58f12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F12Cu;
        // 0x58f130: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f12c) {
            ctx->pc = 0x58F274u;
            goto label_58f274;
        }
    }
    ctx->pc = 0x58F134u;
label_58f134:
    // 0x58f134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58f134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58f138: 0x24140032  addiu       $s4, $zero, 0x32
    ctx->pc = 0x58f138u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x58f13c: 0x241300fa  addiu       $s3, $zero, 0xFA
    ctx->pc = 0x58f13cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x58f140: 0x24120032  addiu       $s2, $zero, 0x32
    ctx->pc = 0x58f140u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x58f144: 0x24110060  addiu       $s1, $zero, 0x60
    ctx->pc = 0x58f144u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x58f148: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x58F148u;
    {
        const bool branch_taken_0x58f148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F148u;
        // 0x58f14c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f148) {
            ctx->pc = 0x58F278u;
            goto label_58f278;
        }
    }
    ctx->pc = 0x58F150u;
label_58f150:
    // 0x58f150: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x58F150u;
    {
        const bool branch_taken_0x58f150 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F150u;
        // 0x58f154: 0x24140082  addiu       $s4, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f150) {
            ctx->pc = 0x58F164u;
            goto label_58f164;
        }
    }
    ctx->pc = 0x58F158u;
    // 0x58f158: 0x2413009b  addiu       $s3, $zero, 0x9B
    ctx->pc = 0x58f158u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x58f15c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x58F15Cu;
    {
        const bool branch_taken_0x58f15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F15Cu;
        // 0x58f160: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f15c) {
            ctx->pc = 0x58F274u;
            goto label_58f274;
        }
    }
    ctx->pc = 0x58F164u;
label_58f164:
    // 0x58f164: 0x241400d0  addiu       $s4, $zero, 0xD0
    ctx->pc = 0x58f164u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x58f168: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x58F168u;
    {
        const bool branch_taken_0x58f168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F168u;
        // 0x58f16c: 0x241300d0  addiu       $s3, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f168) {
            ctx->pc = 0x58F270u;
            goto label_58f270;
        }
    }
    ctx->pc = 0x58F170u;
label_58f170:
    // 0x58f170: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58F170u;
    {
        const bool branch_taken_0x58f170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F170u;
        // 0x58f174: 0x24140082  addiu       $s4, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f170) {
            ctx->pc = 0x58F184u;
            goto label_58f184;
        }
    }
    ctx->pc = 0x58F178u;
    // 0x58f178: 0x2413009b  addiu       $s3, $zero, 0x9B
    ctx->pc = 0x58f178u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x58f17c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x58F17Cu;
    {
        const bool branch_taken_0x58f17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F17Cu;
        // 0x58f180: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f17c) {
            ctx->pc = 0x58F244u;
            goto label_58f244;
        }
    }
    ctx->pc = 0x58F184u;
label_58f184:
    // 0x58f184: 0x92c20001  lbu         $v0, 0x1($s6)
    ctx->pc = 0x58f184u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x58f188: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x58F188u;
    {
        const bool branch_taken_0x58f188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58F18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F188u;
        // 0x58f18c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f188) {
            ctx->pc = 0x58F23Cu;
            goto label_58f23c;
        }
    }
    ctx->pc = 0x58F190u;
    // 0x58f190: 0x241400f0  addiu       $s4, $zero, 0xF0
    ctx->pc = 0x58f190u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x58f194: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x58F194u;
    {
        const bool branch_taken_0x58f194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F194u;
        // 0x58f198: 0x24130080  addiu       $s3, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f194) {
            ctx->pc = 0x58F240u;
            goto label_58f240;
        }
    }
    ctx->pc = 0x58F19Cu;
label_58f19c:
    // 0x58f19c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x58f19cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_58f1a0:
    // 0x58f1a0: 0x241400d0  addiu       $s4, $zero, 0xD0
    ctx->pc = 0x58f1a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x58f1a4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x58F1A4u;
    {
        const bool branch_taken_0x58f1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F1A4u;
        // 0x58f1a8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f1a4) {
            ctx->pc = 0x58F270u;
            goto label_58f270;
        }
    }
    ctx->pc = 0x58F1ACu;
label_58f1ac:
    // 0x58f1ac: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x58F1ACu;
    {
        const bool branch_taken_0x58f1ac = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F1ACu;
        // 0x58f1b0: 0x24140082  addiu       $s4, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f1ac) {
            ctx->pc = 0x58F1C0u;
            goto label_58f1c0;
        }
    }
    ctx->pc = 0x58F1B4u;
    // 0x58f1b4: 0x2413009b  addiu       $s3, $zero, 0x9B
    ctx->pc = 0x58f1b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x58f1b8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x58F1B8u;
    {
        const bool branch_taken_0x58f1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F1B8u;
        // 0x58f1bc: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f1b8) {
            ctx->pc = 0x58F244u;
            goto label_58f244;
        }
    }
    ctx->pc = 0x58F1C0u;
label_58f1c0:
    // 0x58f1c0: 0x241400c0  addiu       $s4, $zero, 0xC0
    ctx->pc = 0x58f1c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x58f1c4: 0x241300c0  addiu       $s3, $zero, 0xC0
    ctx->pc = 0x58f1c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x58f1c8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x58F1C8u;
    {
        const bool branch_taken_0x58f1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F1C8u;
        // 0x58f1cc: 0x241200c0  addiu       $s2, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f1c8) {
            ctx->pc = 0x58F244u;
            goto label_58f244;
        }
    }
    ctx->pc = 0x58F1D0u;
label_58f1d0:
    // 0x58f1d0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58F1D0u;
    {
        const bool branch_taken_0x58f1d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F1D0u;
        // 0x58f1d4: 0x24140082  addiu       $s4, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f1d0) {
            ctx->pc = 0x58F1E4u;
            goto label_58f1e4;
        }
    }
    ctx->pc = 0x58F1D8u;
    // 0x58f1d8: 0x2413009b  addiu       $s3, $zero, 0x9B
    ctx->pc = 0x58f1d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x58f1dc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x58F1DCu;
    {
        const bool branch_taken_0x58f1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F1DCu;
        // 0x58f1e0: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f1dc) {
            ctx->pc = 0x58F244u;
            goto label_58f244;
        }
    }
    ctx->pc = 0x58F1E4u;
label_58f1e4:
    // 0x58f1e4: 0x241400f0  addiu       $s4, $zero, 0xF0
    ctx->pc = 0x58f1e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x58f1e8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x58F1E8u;
    {
        const bool branch_taken_0x58f1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F1E8u;
        // 0x58f1ec: 0x24130080  addiu       $s3, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f1e8) {
            ctx->pc = 0x58F240u;
            goto label_58f240;
        }
    }
    ctx->pc = 0x58F1F0u;
label_58f1f0:
    // 0x58f1f0: 0x2414003c  addiu       $s4, $zero, 0x3C
    ctx->pc = 0x58f1f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x58f1f4: 0x2413003c  addiu       $s3, $zero, 0x3C
    ctx->pc = 0x58f1f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x58f1f8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x58F1F8u;
    {
        const bool branch_taken_0x58f1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F1F8u;
        // 0x58f1fc: 0x24120096  addiu       $s2, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f1f8) {
            ctx->pc = 0x58F274u;
            goto label_58f274;
        }
    }
    ctx->pc = 0x58F200u;
label_58f200:
    // 0x58f200: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x58f200u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x58f204: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x58f204u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x58f208: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x58F208u;
    {
        const bool branch_taken_0x58f208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F208u;
        // 0x58f20c: 0x24120064  addiu       $s2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f208) {
            ctx->pc = 0x58F274u;
            goto label_58f274;
        }
    }
    ctx->pc = 0x58F210u;
label_58f210:
    // 0x58f210: 0x2414008b  addiu       $s4, $zero, 0x8B
    ctx->pc = 0x58f210u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x58f214: 0x2413001c  addiu       $s3, $zero, 0x1C
    ctx->pc = 0x58f214u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x58f218: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x58F218u;
    {
        const bool branch_taken_0x58f218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F218u;
        // 0x58f21c: 0x24120062  addiu       $s2, $zero, 0x62 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f218) {
            ctx->pc = 0x58F274u;
            goto label_58f274;
        }
    }
    ctx->pc = 0x58F220u;
label_58f220:
    // 0x58f220: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x58f220u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x58f224: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x58F224u;
    {
        const bool branch_taken_0x58f224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F224u;
        // 0x58f228: 0x241300e6  addiu       $s3, $zero, 0xE6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f224) {
            ctx->pc = 0x58F270u;
            goto label_58f270;
        }
    }
    ctx->pc = 0x58F22Cu;
label_58f22c:
    // 0x58f22c: 0x241400d0  addiu       $s4, $zero, 0xD0
    ctx->pc = 0x58f22cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x58f230: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x58F230u;
    {
        const bool branch_taken_0x58f230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F230u;
        // 0x58f234: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f230) {
            ctx->pc = 0x58F270u;
            goto label_58f270;
        }
    }
    ctx->pc = 0x58F238u;
label_58f238:
    // 0x58f238: 0x2414005a  addiu       $s4, $zero, 0x5A
    ctx->pc = 0x58f238u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_58f23c:
    // 0x58f23c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x58f23cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58f240:
    // 0x58f240: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x58f240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58f244:
    // 0x58f244: 0x24110060  addiu       $s1, $zero, 0x60
    ctx->pc = 0x58f244u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x58f248: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x58F248u;
    {
        const bool branch_taken_0x58f248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F248u;
        // 0x58f24c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f248) {
            ctx->pc = 0x58F278u;
            goto label_58f278;
        }
    }
    ctx->pc = 0x58F250u;
label_58f250:
    // 0x58f250: 0x241400c8  addiu       $s4, $zero, 0xC8
    ctx->pc = 0x58f250u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x58f254: 0x24130078  addiu       $s3, $zero, 0x78
    ctx->pc = 0x58f254u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x58f258: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x58F258u;
    {
        const bool branch_taken_0x58f258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F258u;
        // 0x58f25c: 0x2412000f  addiu       $s2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f258) {
            ctx->pc = 0x58F274u;
            goto label_58f274;
        }
    }
    ctx->pc = 0x58F260u;
label_58f260:
    // 0x58f260: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x58F260u;
    {
        const bool branch_taken_0x58f260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F260u;
        // 0x58f264: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f260) {
            ctx->pc = 0x58F278u;
            goto label_58f278;
        }
    }
    ctx->pc = 0x58F268u;
label_58f268:
    // 0x58f268: 0x241400f0  addiu       $s4, $zero, 0xF0
    ctx->pc = 0x58f268u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x58f26c: 0x24130080  addiu       $s3, $zero, 0x80
    ctx->pc = 0x58f26cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_58f270:
    // 0x58f270: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x58f270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58f274:
    // 0x58f274: 0x24110060  addiu       $s1, $zero, 0x60
    ctx->pc = 0x58f274u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_58f278:
    // 0x58f278: 0x10a0006b  beqz        $a1, . + 4 + (0x6B << 2)
    ctx->pc = 0x58F278u;
    {
        const bool branch_taken_0x58f278 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F278u;
        // 0x58f27c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f278) {
            ctx->pc = 0x58F428u;
            goto label_58f428;
        }
    }
    ctx->pc = 0x58F280u;
    // 0x58f280: 0xc163aba  jal         func_58EAE8
    ctx->pc = 0x58F280u;
    SET_GPR_U32(ctx, 31, 0x58F288u);
    ctx->pc = 0x58F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F280u;
    // 0x58f284: 0x8ea40264  lw          $a0, 0x264($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EAE8u, 0x58F280u, 0x58F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F288u;
label_58f288:
    // 0x58f288: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x58F288u;
    {
        const bool branch_taken_0x58f288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F288u;
        // 0x58f28c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f288) {
            ctx->pc = 0x58F2CCu;
            goto label_58f2cc;
        }
    }
    ctx->pc = 0x58F290u;
    // 0x58f290: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x58F290u;
    {
        const bool branch_taken_0x58f290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x58f290) {
            ctx->pc = 0x58F294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F290u;
            // 0x58f294: 0x8ea20264  lw          $v0, 0x264($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 612)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F2D0u;
            goto label_58f2d0;
        }
    }
    ctx->pc = 0x58F298u;
    // 0x58f298: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x58F298u;
    {
        const bool branch_taken_0x58f298 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F298u;
        // 0x58f29c: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f298) {
            ctx->pc = 0x58F2C0u;
            goto label_58f2c0;
        }
    }
    ctx->pc = 0x58F2A0u;
    // 0x58f2a0: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x58f2a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x58f2a4: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x58F2A4u;
    {
        const bool branch_taken_0x58f2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58f2a4) {
            ctx->pc = 0x58F2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F2A4u;
            // 0x58f2a8: 0x8ea20264  lw          $v0, 0x264($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 612)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F2D0u;
            goto label_58f2d0;
        }
    }
    ctx->pc = 0x58F2ACu;
    // 0x58f2ac: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x58F2ACu;
    SET_GPR_U32(ctx, 31, 0x58F2B4u);
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x58F2ACu, 0x58F2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F2B4u;
label_58f2b4:
    // 0x58f2b4: 0x8ea30264  lw          $v1, 0x264($s5)
    ctx->pc = 0x58f2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 612)));
    // 0x58f2b8: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58F2B8u;
    {
        const bool branch_taken_0x58f2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x58f2b8) {
            ctx->pc = 0x58F2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F2B8u;
            // 0x58f2bc: 0x8ea20264  lw          $v0, 0x264($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 612)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F2D0u;
            goto label_58f2d0;
        }
    }
    ctx->pc = 0x58F2C0u;
label_58f2c0:
    // 0x58f2c0: 0x241400f0  addiu       $s4, $zero, 0xF0
    ctx->pc = 0x58f2c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x58f2c4: 0x24130080  addiu       $s3, $zero, 0x80
    ctx->pc = 0x58f2c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x58f2c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x58f2c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58f2cc:
    // 0x58f2cc: 0x8ea20264  lw          $v0, 0x264($s5)
    ctx->pc = 0x58f2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 612)));
label_58f2d0:
    // 0x58f2d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x58F2D0u;
    SET_GPR_U32(ctx, 31, 0x58F2D8u);
    ctx->pc = 0x58F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F2D0u;
    // 0x58f2d4: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x58F2D0u, 0x58F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F2D8u;
label_58f2d8:
    // 0x58f2d8: 0x56020011  bnel        $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x58F2D8u;
    {
        const bool branch_taken_0x58f2d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x58f2d8) {
            ctx->pc = 0x58F2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F2D8u;
            // 0x58f2dc: 0x8ea20258  lw          $v0, 0x258($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 600)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F320u;
            goto label_58f320;
        }
    }
    ctx->pc = 0x58F2E0u;
    // 0x58f2e0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x58F2E0u;
    SET_GPR_U32(ctx, 31, 0x58F2E8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x58F2E0u, 0x58F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F2E8u;
label_58f2e8:
    // 0x58f2e8: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x58F2E8u;
    {
        const bool branch_taken_0x58f2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58f2e8) {
            ctx->pc = 0x58F2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F2E8u;
            // 0x58f2ec: 0x8ea20258  lw          $v0, 0x258($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 600)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F320u;
            goto label_58f320;
        }
    }
    ctx->pc = 0x58F2F0u;
    // 0x58f2f0: 0x8ea40264  lw          $a0, 0x264($s5)
    ctx->pc = 0x58f2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 612)));
    // 0x58f2f4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x58f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x58f2f8: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x58f2f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x58f2fc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x58F2FCu;
    {
        const bool branch_taken_0x58f2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58f2fc) {
            ctx->pc = 0x58F300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F2FCu;
            // 0x58f300: 0x8ea20258  lw          $v0, 0x258($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 600)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F320u;
            goto label_58f320;
        }
    }
    ctx->pc = 0x58F304u;
    // 0x58f304: 0xc1521f2  jal         func_5487C8
    ctx->pc = 0x58F304u;
    SET_GPR_U32(ctx, 31, 0x58F30Cu);
    ctx->pc = 0x58F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F304u;
    // 0x58f308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5487C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5487C8u, 0x58F304u, 0x58F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F30Cu;
label_58f30c:
    // 0x58f30c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58F30Cu;
    {
        const bool branch_taken_0x58f30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F30Cu;
        // 0x58f310: 0x8ea20258  lw          $v0, 0x258($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f30c) {
            ctx->pc = 0x58F320u;
            goto label_58f320;
        }
    }
    ctx->pc = 0x58F314u;
    // 0x58f314: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x58f314u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f318: 0x241300a5  addiu       $s3, $zero, 0xA5
    ctx->pc = 0x58f318u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x58f31c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x58f31cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58f320:
    // 0x58f320: 0x8ea3023c  lw          $v1, 0x23C($s5)
    ctx->pc = 0x58f320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 572)));
    // 0x58f324: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x58f324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x58f328: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x58f328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x58f32c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x58f32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x58f330: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x58f330u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x58f334: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58F334u;
    {
        const bool branch_taken_0x58f334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x58f334) {
            ctx->pc = 0x58F338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F334u;
            // 0x58f338: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F33Cu;
            goto label_58f33c;
        }
    }
    ctx->pc = 0x58F33Cu;
label_58f33c:
    // 0x58f33c: 0x328600ff  andi        $a2, $s4, 0xFF
    ctx->pc = 0x58f33cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x58f340: 0x326700ff  andi        $a3, $s3, 0xFF
    ctx->pc = 0x58f340u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x58f344: 0x324800ff  andi        $t0, $s2, 0xFF
    ctx->pc = 0x58f344u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x58f348: 0x322900ff  andi        $t1, $s1, 0xFF
    ctx->pc = 0x58f348u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x58f34c: 0x26a40238  addiu       $a0, $s5, 0x238
    ctx->pc = 0x58f34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 568));
    // 0x58f350: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x58f350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58f354: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x58f354u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f358: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x58f358u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f35c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x58f35cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f360: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x58f360u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f364: 0xc162e72  jal         func_58B9C8
    ctx->pc = 0x58F364u;
    SET_GPR_U32(ctx, 31, 0x58F36Cu);
    ctx->pc = 0x58F368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F364u;
    // 0x58f368: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9C8u, 0x58F364u, 0x58F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F36Cu;
label_58f36c:
    // 0x58f36c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x58f36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58f370: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58f370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58f374: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58F374u;
    {
        const bool branch_taken_0x58f374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x58F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F374u;
        // 0x58f378: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f374) {
            ctx->pc = 0x58F394u;
            goto label_58f394;
        }
    }
    ctx->pc = 0x58F37Cu;
    // 0x58f37c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58f37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f380: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x58f380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f384: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x58f384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f388: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x58f388u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f38c: 0xc162e72  jal         func_58B9C8
    ctx->pc = 0x58F38Cu;
    SET_GPR_U32(ctx, 31, 0x58F394u);
    ctx->pc = 0x58F390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F38Cu;
    // 0x58f390: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9C8u, 0x58F38Cu, 0x58F394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F394u;
label_58f394:
    // 0x58f394: 0x56e00005  bnel        $s7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x58F394u;
    {
        const bool branch_taken_0x58f394 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x58f394) {
            ctx->pc = 0x58F398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F394u;
            // 0x58f398: 0x8ea20258  lw          $v0, 0x258($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 600)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F3ACu;
            goto label_58f3ac;
        }
    }
    ctx->pc = 0x58F39Cu;
    // 0x58f39c: 0x92a2027f  lbu         $v0, 0x27F($s5)
    ctx->pc = 0x58f39cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 639)));
    // 0x58f3a0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x58F3A0u;
    {
        const bool branch_taken_0x58f3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F3A0u;
        // 0x58f3a4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f3a0) {
            ctx->pc = 0x58F428u;
            goto label_58f428;
        }
    }
    ctx->pc = 0x58F3A8u;
    // 0x58f3a8: 0x8ea20258  lw          $v0, 0x258($s5)
    ctx->pc = 0x58f3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 600)));
label_58f3ac:
    // 0x58f3ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x58f3acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f3b0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x58F3B0u;
    {
        const bool branch_taken_0x58f3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F3B0u;
        // 0x58f3b4: 0xa2a0027f  sb          $zero, 0x27F($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 639), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f3b0) {
            ctx->pc = 0x58F424u;
            goto label_58f424;
        }
    }
    ctx->pc = 0x58F3B8u;
    // 0x58f3b8: 0x241e0067  addiu       $fp, $zero, 0x67
    ctx->pc = 0x58f3b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x58f3bc: 0x24170066  addiu       $s7, $zero, 0x66
    ctx->pc = 0x58f3bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x58f3c0: 0x8ea20260  lw          $v0, 0x260($s5)
    ctx->pc = 0x58f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 608)));
    // 0x58f3c4: 0x0  nop
    ctx->pc = 0x58f3c4u;
    // NOP
label_58f3c8:
    // 0x58f3c8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x58f3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x58f3cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x58f3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x58f3d0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x58f3d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x58f3d4: 0x2402ff7f  addiu       $v0, $zero, -0x81
    ctx->pc = 0x58f3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x58f3d8: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x58f3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x58f3dc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x58f3dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x58f3e0: 0x5083000c  beql        $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x58F3E0u;
    {
        const bool branch_taken_0x58f3e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x58f3e0) {
            ctx->pc = 0x58F3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F3E0u;
            // 0x58f3e4: 0x8ea20258  lw          $v0, 0x258($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 600)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F414u;
            goto label_58f414;
        }
    }
    ctx->pc = 0x58F3E8u;
    // 0x58f3e8: 0x509e000a  beql        $a0, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x58F3E8u;
    {
        const bool branch_taken_0x58f3e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 30));
        if (branch_taken_0x58f3e8) {
            ctx->pc = 0x58F3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F3E8u;
            // 0x58f3ec: 0x8ea20258  lw          $v0, 0x258($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 600)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F414u;
            goto label_58f414;
        }
    }
    ctx->pc = 0x58F3F0u;
    // 0x58f3f0: 0x10970007  beq         $a0, $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x58F3F0u;
    {
        const bool branch_taken_0x58f3f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 23));
        ctx->pc = 0x58F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F3F0u;
        // 0x58f3f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f3f0) {
            ctx->pc = 0x58F410u;
            goto label_58f410;
        }
    }
    ctx->pc = 0x58F3F8u;
    // 0x58f3f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58f3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f3fc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x58f3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f400: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x58f400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f404: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x58f404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f408: 0xc162e72  jal         func_58B9C8
    ctx->pc = 0x58F408u;
    SET_GPR_U32(ctx, 31, 0x58F410u);
    ctx->pc = 0x58F40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F408u;
    // 0x58f40c: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9C8u, 0x58F408u, 0x58F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F410u;
label_58f410:
    // 0x58f410: 0x8ea20258  lw          $v0, 0x258($s5)
    ctx->pc = 0x58f410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 600)));
label_58f414:
    // 0x58f414: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x58f414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x58f418: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x58f418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58f41c: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x58F41Cu;
    {
        const bool branch_taken_0x58f41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58f41c) {
            ctx->pc = 0x58F420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F41Cu;
            // 0x58f420: 0x8ea20260  lw          $v0, 0x260($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 608)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58f3c8;
        }
    }
    ctx->pc = 0x58F424u;
label_58f424:
    // 0x58f424: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x58f424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_58f428:
    // 0x58f428: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x58f428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x58f42c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x58f42cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58f430: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x58f430u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58f434: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x58f434u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58f438: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x58f438u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58f43c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x58f43cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58f440: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x58f440u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58f444: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x58f444u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58f448: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58f448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58f44c: 0x3e00008  jr          $ra
    ctx->pc = 0x58F44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58F450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F44Cu;
        // 0x58f450: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58F44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58F454u;
    // 0x58f454: 0x0  nop
    ctx->pc = 0x58f454u;
    // NOP
}
