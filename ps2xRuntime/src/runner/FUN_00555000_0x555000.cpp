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

// Function: FUN_00555000
// Address: 0x555000 - 0x555480
void FUN_00555000_0x555000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00555000_0x555000");
#endif

    switch (ctx->pc) {
        case 0x555050u: goto label_555050;
        case 0x555058u: goto label_555058;
        case 0x555064u: goto label_555064;
        case 0x55506cu: goto label_55506c;
        case 0x555074u: goto label_555074;
        case 0x55507cu: goto label_55507c;
        case 0x555088u: goto label_555088;
        case 0x55509cu: goto label_55509c;
        case 0x5550b4u: goto label_5550b4;
        case 0x5550c8u: goto label_5550c8;
        case 0x5550d8u: goto label_5550d8;
        case 0x55511cu: goto label_55511c;
        case 0x55513cu: goto label_55513c;
        case 0x5551a8u: goto label_5551a8;
        case 0x5551b0u: goto label_5551b0;
        case 0x555240u: goto label_555240;
        case 0x555250u: goto label_555250;
        case 0x555258u: goto label_555258;
        case 0x555260u: goto label_555260;
        case 0x555268u: goto label_555268;
        case 0x555280u: goto label_555280;
        case 0x5552b8u: goto label_5552b8;
        case 0x5552ccu: goto label_5552cc;
        case 0x5552dcu: goto label_5552dc;
        case 0x5552e8u: goto label_5552e8;
        case 0x5552fcu: goto label_5552fc;
        case 0x555310u: goto label_555310;
        case 0x555338u: goto label_555338;
        case 0x555348u: goto label_555348;
        case 0x555368u: goto label_555368;
        case 0x555378u: goto label_555378;
        case 0x5553b4u: goto label_5553b4;
        case 0x5553c4u: goto label_5553c4;
        case 0x5553d0u: goto label_5553d0;
        case 0x5553e4u: goto label_5553e4;
        case 0x5553f8u: goto label_5553f8;
        case 0x555400u: goto label_555400;
        case 0x55540cu: goto label_55540c;
        case 0x555418u: goto label_555418;
        case 0x555420u: goto label_555420;
        case 0x55543cu: goto label_55543c;
        case 0x55544cu: goto label_55544c;
        default: break;
    }

    ctx->pc = 0x555000u;

    // 0x555000: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x555000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x555004: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x555004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x555008: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x555008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x55500c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x55500cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x555010: 0x2470c678  addiu       $s0, $v1, -0x3988
    ctx->pc = 0x555010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x555014: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x555014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x555018: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x555018u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55501c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x55501cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x555020: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x555020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x555024: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x555024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x555028: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x555028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x55502c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x55502cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x555030: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x555030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x555034: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x555034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x555038: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x555038u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x55503c: 0x92020764  lbu         $v0, 0x764($s0)
    ctx->pc = 0x55503cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91CDDCu));
    // 0x555040: 0x10400102  beqz        $v0, . + 4 + (0x102 << 2)
    ctx->pc = 0x555040u;
    {
        const bool branch_taken_0x555040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x555044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555040u;
        // 0x555044: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555040) {
            ctx->pc = 0x55544Cu;
            goto label_55544c;
        }
    }
    ctx->pc = 0x555048u;
    // 0x555048: 0xc1555b6  jal         func_5556D8
    ctx->pc = 0x555048u;
    SET_GPR_U32(ctx, 31, 0x555050u);
    ctx->pc = 0x55504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555048u;
    // 0x55504c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5556D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5556D8u, 0x555048u, 0x555050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555050u;
label_555050:
    // 0x555050: 0xc1760cc  jal         func_5D8330
    ctx->pc = 0x555050u;
    SET_GPR_U32(ctx, 31, 0x555058u);
    ctx->pc = 0x555054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555050u;
    // 0x555054: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8330u, 0x555050u, 0x555058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555058u;
label_555058:
    // 0x555058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x555058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55505c: 0xc1798aa  jal         func_5E62A8
    ctx->pc = 0x55505Cu;
    SET_GPR_U32(ctx, 31, 0x555064u);
    ctx->pc = 0x555060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55505Cu;
    // 0x555060: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E62A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E62A8u, 0x55505Cu, 0x555064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555064u;
label_555064:
    // 0x555064: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x555064u;
    SET_GPR_U32(ctx, 31, 0x55506Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x555064u, 0x55506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55506Cu;
label_55506c:
    // 0x55506c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55506Cu;
    SET_GPR_U32(ctx, 31, 0x555074u);
    ctx->pc = 0x555070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55506Cu;
    // 0x555070: 0x9212075b  lbu         $s2, 0x75B($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1883)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55506Cu, 0x555074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555074u;
label_555074:
    // 0x555074: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x555074u;
    SET_GPR_U32(ctx, 31, 0x55507Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x555074u, 0x55507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55507Cu;
label_55507c:
    // 0x55507c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x55507cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555080: 0xc1776f0  jal         func_5DDBC0
    ctx->pc = 0x555080u;
    SET_GPR_U32(ctx, 31, 0x555088u);
    ctx->pc = 0x555084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555080u;
    // 0x555084: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDBC0u, 0x555080u, 0x555088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555088u;
label_555088:
    // 0x555088: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x555088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55508c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x55508cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555090: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x555090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x555094: 0xc11d91a  jal         func_476468
    ctx->pc = 0x555094u;
    SET_GPR_U32(ctx, 31, 0x55509Cu);
    ctx->pc = 0x555098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555094u;
    // 0x555098: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x555094u, 0x55509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55509Cu;
label_55509c:
    // 0x55509c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55509cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5550a0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5550A0u;
    {
        const bool branch_taken_0x5550a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5550A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5550A0u;
        // 0x5550a4: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5550a0) {
            ctx->pc = 0x5550BCu;
            goto label_5550bc;
        }
    }
    ctx->pc = 0x5550A8u;
    // 0x5550a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5550a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5550ac: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5550ACu;
    SET_GPR_U32(ctx, 31, 0x5550B4u);
    ctx->pc = 0x5550B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5550ACu;
    // 0x5550b0: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5550ACu, 0x5550B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5550B4u;
label_5550b4:
    // 0x5550b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5550B4u;
    {
        const bool branch_taken_0x5550b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5550b4) {
            ctx->pc = 0x5550C0u;
            goto label_5550c0;
        }
    }
    ctx->pc = 0x5550BCu;
label_5550bc:
    // 0x5550bc: 0x24150005  addiu       $s5, $zero, 0x5
    ctx->pc = 0x5550bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5550c0:
    // 0x5550c0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5550C0u;
    SET_GPR_U32(ctx, 31, 0x5550C8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5550C0u, 0x5550C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5550C8u;
label_5550c8:
    // 0x5550c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5550c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5550cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5550ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5550d0: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5550D0u;
    SET_GPR_U32(ctx, 31, 0x5550D8u);
    ctx->pc = 0x5550D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5550D0u;
    // 0x5550d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5550D0u, 0x5550D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5550D8u;
label_5550d8:
    // 0x5550d8: 0x2664c678  addiu       $a0, $s3, -0x3988
    ctx->pc = 0x5550d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952568));
    // 0x5550dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5550dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5550e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5550e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5550e4: 0x8c850754  lw          $a1, 0x754($a0)
    ctx->pc = 0x5550e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1876)));
    // 0x5550e8: 0x62a80a  movz        $s5, $v1, $v0
    ctx->pc = 0x5550e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
    // 0x5550ec: 0x24a3ffd7  addiu       $v1, $a1, -0x29
    ctx->pc = 0x5550ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967255));
    // 0x5550f0: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x5550f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x5550f4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5550F4u;
    {
        const bool branch_taken_0x5550f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5550F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5550F4u;
        // 0x5550f8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5550f4) {
            ctx->pc = 0x555178u;
            goto label_555178;
        }
    }
    ctx->pc = 0x5550FCu;
    // 0x5550fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5550fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x555100: 0x244250e0  addiu       $v0, $v0, 0x50E0
    ctx->pc = 0x555100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20704));
    // 0x555104: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x555104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x555108: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x555108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x55510c: 0x800008  jr          $a0
    ctx->pc = 0x55510Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x555114u: goto label_555114;
            case 0x55515Cu: goto label_55515c;
            case 0x555168u: goto label_555168;
            case 0x555178u: goto label_555178;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55510Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x555114u;
label_555114:
    // 0x555114: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x555114u;
    SET_GPR_U32(ctx, 31, 0x55511Cu);
    ctx->pc = 0x555118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555114u;
    // 0x555118: 0x2670c678  addiu       $s0, $s3, -0x3988 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x555114u, 0x55511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55511Cu;
label_55511c:
    // 0x55511c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x55511cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x555120: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x555120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x555124: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x555124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x555128: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x555128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x55512c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x55512cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x555130: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x555130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x555134: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x555134u;
    SET_GPR_U32(ctx, 31, 0x55513Cu);
    ctx->pc = 0x555138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555134u;
    // 0x555138: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x555134u, 0x55513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55513Cu;
label_55513c:
    // 0x55513c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x55513cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x555140: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x555140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x555144: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x555144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x555148: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x555148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x55514c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x55514cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x555150: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x555150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x555154: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x555154u;
    {
        const bool branch_taken_0x555154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555154u;
        // 0x555158: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x555154) {
            ctx->pc = 0x555190u;
            goto label_555190;
        }
    }
    ctx->pc = 0x55515Cu;
label_55515c:
    // 0x55515c: 0x2662c678  addiu       $v0, $s3, -0x3988
    ctx->pc = 0x55515cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952568));
    // 0x555160: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x555160u;
    {
        const bool branch_taken_0x555160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555160u;
        // 0x555164: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555160) {
            ctx->pc = 0x55517Cu;
            goto label_55517c;
        }
    }
    ctx->pc = 0x555168u;
label_555168:
    // 0x555168: 0x2662c678  addiu       $v0, $s3, -0x3988
    ctx->pc = 0x555168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952568));
    // 0x55516c: 0xc4400724  lwc1        $f0, 0x724($v0)
    ctx->pc = 0x55516cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x555170: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x555170u;
    {
        const bool branch_taken_0x555170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555170u;
        // 0x555174: 0xc4410720  lwc1        $f1, 0x720($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x555170) {
            ctx->pc = 0x555184u;
            goto label_555184;
        }
    }
    ctx->pc = 0x555178u;
label_555178:
    // 0x555178: 0x2662c678  addiu       $v0, $s3, -0x3988
    ctx->pc = 0x555178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952568));
label_55517c:
    // 0x55517c: 0xc440071c  lwc1        $f0, 0x71C($v0)
    ctx->pc = 0x55517cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x555180: 0xc4410718  lwc1        $f1, 0x718($v0)
    ctx->pc = 0x555180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_555184:
    // 0x555184: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x555184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x555188: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x555188u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x55518c: 0x2670c678  addiu       $s0, $s3, -0x3988
    ctx->pc = 0x55518cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952568));
label_555190:
    // 0x555190: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x555190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x555194: 0x8e020754  lw          $v0, 0x754($s0)
    ctx->pc = 0x555194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1876)));
    // 0x555198: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x555198u;
    {
        const bool branch_taken_0x555198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555198u;
        // 0x55519c: 0x2444ffd7  addiu       $a0, $v0, -0x29 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555198) {
            ctx->pc = 0x5551B8u;
            goto label_5551b8;
        }
    }
    ctx->pc = 0x5551A0u;
    // 0x5551a0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5551A0u;
    SET_GPR_U32(ctx, 31, 0x5551A8u);
    ctx->pc = 0x5551A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5551A0u;
    // 0x5551a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5551A0u, 0x5551A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5551A8u;
label_5551a8:
    // 0x5551a8: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5551A8u;
    SET_GPR_U32(ctx, 31, 0x5551B0u);
    ctx->pc = 0x5551ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5551A8u;
    // 0x5551ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5551A8u, 0x5551B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5551B0u;
label_5551b0:
    // 0x5551b0: 0x8e020754  lw          $v0, 0x754($s0)
    ctx->pc = 0x5551b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1876)));
    // 0x5551b4: 0x2444ffd7  addiu       $a0, $v0, -0x29
    ctx->pc = 0x5551b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967255));
label_5551b8:
    // 0x5551b8: 0x2c830011  sltiu       $v1, $a0, 0x11
    ctx->pc = 0x5551b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x5551bc: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x5551BCu;
    {
        const bool branch_taken_0x5551bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5551C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5551BCu;
        // 0x5551c0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5551bc) {
            ctx->pc = 0x555238u;
            goto label_555238;
        }
    }
    ctx->pc = 0x5551C4u;
    // 0x5551c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5551c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5551c8: 0x24425130  addiu       $v0, $v0, 0x5130
    ctx->pc = 0x5551c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20784));
    // 0x5551cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5551ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5551d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5551d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5551d4: 0x800008  jr          $a0
    ctx->pc = 0x5551D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5551DCu: goto label_5551dc;
            case 0x555238u: goto label_555238;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5551D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5551DCu;
label_5551dc:
    // 0x5551dc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5551dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5551e0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5551e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5551e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5551e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5551e8: 0x0  nop
    ctx->pc = 0x5551e8u;
    // NOP
    // 0x5551ec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5551ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5551f0: 0x0  nop
    ctx->pc = 0x5551f0u;
    // NOP
    // 0x5551f4: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5551F4u;
    {
        const bool branch_taken_0x5551f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5551F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5551F4u;
        // 0x5551f8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5551f4) {
            ctx->pc = 0x555238u;
            goto label_555238;
        }
    }
    ctx->pc = 0x5551FCu;
    // 0x5551fc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5551fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x555200: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x555200u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x555204: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x555204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x555208: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x555208u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x55520c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x55520cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555210: 0x0  nop
    ctx->pc = 0x555210u;
    // NOP
    // 0x555214: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x555214u;
    {
        const bool branch_taken_0x555214 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x555214) {
            ctx->pc = 0x555238u;
            goto label_555238;
        }
    }
    ctx->pc = 0x55521Cu;
    // 0x55521c: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x55521cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x555220: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x555220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x555224: 0x24160006  addiu       $s6, $zero, 0x6
    ctx->pc = 0x555224u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x555228: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x555228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x55522c: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x55522cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x555230: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x555230u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x555234: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x555234u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_555238:
    // 0x555238: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555238u;
    SET_GPR_U32(ctx, 31, 0x555240u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555238u, 0x555240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555240u;
label_555240:
    // 0x555240: 0x1052000d  beq         $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x555240u;
    {
        const bool branch_taken_0x555240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x555244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555240u;
        // 0x555244: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555240) {
            ctx->pc = 0x555278u;
            goto label_555278;
        }
    }
    ctx->pc = 0x555248u;
    // 0x555248: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x555248u;
    SET_GPR_U32(ctx, 31, 0x555250u);
    ctx->pc = 0x55524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555248u;
    // 0x55524c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x555248u, 0x555250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555250u;
label_555250:
    // 0x555250: 0xc1780d4  jal         func_5E0350
    ctx->pc = 0x555250u;
    SET_GPR_U32(ctx, 31, 0x555258u);
    ctx->pc = 0x555254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555250u;
    // 0x555254: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x555250u, 0x555258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555258u;
label_555258:
    // 0x555258: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555258u;
    SET_GPR_U32(ctx, 31, 0x555260u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555258u, 0x555260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555260u;
label_555260:
    // 0x555260: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x555260u;
    SET_GPR_U32(ctx, 31, 0x555268u);
    ctx->pc = 0x555264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555260u;
    // 0x555264: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x555260u, 0x555268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555268u;
label_555268:
    // 0x555268: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x555268u;
    {
        const bool branch_taken_0x555268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x555268) {
            ctx->pc = 0x555278u;
            goto label_555278;
        }
    }
    ctx->pc = 0x555270u;
    // 0x555270: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x555270u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555274: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x555274u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_555278:
    // 0x555278: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x555278u;
    SET_GPR_U32(ctx, 31, 0x555280u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x555278u, 0x555280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555280u;
label_555280:
    // 0x555280: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x555280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x555284: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x555284u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555288: 0x0  nop
    ctx->pc = 0x555288u;
    // NOP
    // 0x55528c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x55528Cu;
    {
        const bool branch_taken_0x55528c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x55528c) {
            ctx->pc = 0x55529Cu;
            goto label_55529c;
        }
    }
    ctx->pc = 0x555294u;
    // 0x555294: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x555294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555298: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x555298u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55529c:
    // 0x55529c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x55529cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5552a0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5552a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5552a4: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5552a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5552a8: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5552a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5552ac: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x5552acu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5552b0: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x5552B0u;
    SET_GPR_U32(ctx, 31, 0x5552B8u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x5552B0u, 0x5552B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5552B8u;
label_5552b8:
    // 0x5552b8: 0x2b1102a  slt         $v0, $s5, $s1
    ctx->pc = 0x5552b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x5552bc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5552BCu;
    {
        const bool branch_taken_0x5552bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5552C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5552BCu;
        // 0x5552c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5552bc) {
            ctx->pc = 0x5552E8u;
            goto label_5552e8;
        }
    }
    ctx->pc = 0x5552C4u;
    // 0x5552c4: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x5552C4u;
    SET_GPR_U32(ctx, 31, 0x5552CCu);
    ctx->pc = 0x5552C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5552C4u;
    // 0x5552c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x5552C4u, 0x5552CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5552CCu;
label_5552cc:
    // 0x5552cc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5552ccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5552d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5552d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5552d4: 0xc1780d4  jal         func_5E0350
    ctx->pc = 0x5552D4u;
    SET_GPR_U32(ctx, 31, 0x5552DCu);
    ctx->pc = 0x5552D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5552D4u;
    // 0x5552d8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x5552D4u, 0x5552DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5552DCu;
label_5552dc:
    // 0x5552dc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5552dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5552e0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5552E0u;
    SET_GPR_U32(ctx, 31, 0x5552E8u);
    ctx->pc = 0x5552E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5552E0u;
    // 0x5552e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5552E0u, 0x5552E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5552E8u;
label_5552e8:
    // 0x5552e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5552e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5552ec: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5552ECu;
    {
        const bool branch_taken_0x5552ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5552ec) {
            ctx->pc = 0x555300u;
            goto label_555300;
        }
    }
    ctx->pc = 0x5552F4u;
    // 0x5552f4: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5552F4u;
    SET_GPR_U32(ctx, 31, 0x5552FCu);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5552F4u, 0x5552FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5552FCu;
label_5552fc:
    // 0x5552fc: 0x222a00a  movz        $s4, $s1, $v0
    ctx->pc = 0x5552fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 17));
label_555300:
    // 0x555300: 0x1280002c  beqz        $s4, . + 4 + (0x2C << 2)
    ctx->pc = 0x555300u;
    {
        const bool branch_taken_0x555300 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x555300) {
            ctx->pc = 0x5553B4u;
            goto label_5553b4;
        }
    }
    ctx->pc = 0x555308u;
    // 0x555308: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x555308u;
    SET_GPR_U32(ctx, 31, 0x555310u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x555308u, 0x555310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555310u;
label_555310:
    // 0x555310: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x555310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x555314: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x555314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x555318: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x555318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x55531c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x55531cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x555320: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x555320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x555324: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x555324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x555328: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x555328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x55532c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x55532cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x555330: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555330u;
    SET_GPR_U32(ctx, 31, 0x555338u);
    ctx->pc = 0x555334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555330u;
    // 0x555334: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555330u, 0x555338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555338u;
label_555338:
    // 0x555338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x555338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55533c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x55533cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555340: 0xc11d91a  jal         func_476468
    ctx->pc = 0x555340u;
    SET_GPR_U32(ctx, 31, 0x555348u);
    ctx->pc = 0x555344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555340u;
    // 0x555344: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x555340u, 0x555348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555348u;
label_555348:
    // 0x555348: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555348u;
    {
        const bool branch_taken_0x555348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x555348) {
            ctx->pc = 0x555360u;
            goto label_555360;
        }
    }
    ctx->pc = 0x555350u;
    // 0x555350: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x555350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x555354: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x555354u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x555358: 0x0  nop
    ctx->pc = 0x555358u;
    // NOP
    // 0x55535c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x55535cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_555360:
    // 0x555360: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x555360u;
    SET_GPR_U32(ctx, 31, 0x555368u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x555360u, 0x555368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555368u;
label_555368:
    // 0x555368: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x555368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55536c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x55536cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x555370: 0xc11d91a  jal         func_476468
    ctx->pc = 0x555370u;
    SET_GPR_U32(ctx, 31, 0x555378u);
    ctx->pc = 0x555374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555370u;
    // 0x555374: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x555370u, 0x555378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555378u;
label_555378:
    // 0x555378: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555378u;
    {
        const bool branch_taken_0x555378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x555378) {
            ctx->pc = 0x555390u;
            goto label_555390;
        }
    }
    ctx->pc = 0x555380u;
    // 0x555380: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x555380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x555384: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x555384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x555388: 0x0  nop
    ctx->pc = 0x555388u;
    // NOP
    // 0x55538c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x55538cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_555390:
    // 0x555390: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x555390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x555394: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x555394u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x555398: 0x0  nop
    ctx->pc = 0x555398u;
    // NOP
    // 0x55539c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x55539cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5553a0: 0x0  nop
    ctx->pc = 0x5553a0u;
    // NOP
    // 0x5553a4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5553A4u;
    {
        const bool branch_taken_0x5553a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5553a4) {
            ctx->pc = 0x5553A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5553A4u;
            // 0x5553a8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5553ACu;
            goto label_5553ac;
        }
    }
    ctx->pc = 0x5553ACu;
label_5553ac:
    // 0x5553ac: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x5553ACu;
    SET_GPR_U32(ctx, 31, 0x5553B4u);
    ctx->pc = 0x5553B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5553ACu;
    // 0x5553b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5553ACu, 0x5553B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5553B4u;
label_5553b4:
    // 0x5553b4: 0x52c0000e  beql        $s6, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5553B4u;
    {
        const bool branch_taken_0x5553b4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x5553b4) {
            ctx->pc = 0x5553B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5553B4u;
            // 0x5553b8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5553F0u;
            goto label_5553f0;
        }
    }
    ctx->pc = 0x5553BCu;
    // 0x5553bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5553BCu;
    SET_GPR_U32(ctx, 31, 0x5553C4u);
    ctx->pc = 0x5553C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5553BCu;
    // 0x5553c0: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5553BCu, 0x5553C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5553C4u;
label_5553c4:
    // 0x5553c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5553c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5553c8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5553C8u;
    SET_GPR_U32(ctx, 31, 0x5553D0u);
    ctx->pc = 0x5553CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5553C8u;
    // 0x5553cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5553C8u, 0x5553D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5553D0u;
label_5553d0:
    // 0x5553d0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x5553d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5553d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5553d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5553d8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x5553d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5553dc: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x5553DCu;
    SET_GPR_U32(ctx, 31, 0x5553E4u);
    ctx->pc = 0x5553E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5553DCu;
    // 0x5553e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x5553DCu, 0x5553E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5553E4u;
label_5553e4:
    // 0x5553e4: 0x3ac20003  xori        $v0, $s6, 0x3
    ctx->pc = 0x5553e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)3);
    // 0x5553e8: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x5553e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x5553ec: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5553ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_5553f0:
    // 0x5553f0: 0xc178198  jal         func_5E0660
    ctx->pc = 0x5553F0u;
    SET_GPR_U32(ctx, 31, 0x5553F8u);
    ctx->pc = 0x5553F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5553F0u;
    // 0x5553f4: 0x2670c678  addiu       $s0, $s3, -0x3988 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0660u, 0x5553F0u, 0x5553F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5553F8u;
label_5553f8:
    // 0x5553f8: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x5553F8u;
    SET_GPR_U32(ctx, 31, 0x555400u);
    ctx->pc = 0x5553FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5553F8u;
    // 0x5553fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x5553F8u, 0x555400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555400u;
label_555400:
    // 0x555400: 0x8e050744  lw          $a1, 0x744($s0)
    ctx->pc = 0x555400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1860)));
    // 0x555404: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x555404u;
    SET_GPR_U32(ctx, 31, 0x55540Cu);
    ctx->pc = 0x555408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555404u;
    // 0x555408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x555404u, 0x55540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55540Cu;
label_55540c:
    // 0x55540c: 0x8e05074c  lw          $a1, 0x74C($s0)
    ctx->pc = 0x55540cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1868)));
    // 0x555410: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x555410u;
    SET_GPR_U32(ctx, 31, 0x555418u);
    ctx->pc = 0x555414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555410u;
    // 0x555414: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x555410u, 0x555418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555418u;
label_555418:
    // 0x555418: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555418u;
    SET_GPR_U32(ctx, 31, 0x555420u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555418u, 0x555420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555420u;
label_555420:
    // 0x555420: 0x9203075b  lbu         $v1, 0x75B($s0)
    ctx->pc = 0x555420u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1883)));
    // 0x555424: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555424u;
    {
        const bool branch_taken_0x555424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x555424) {
            ctx->pc = 0x55543Cu;
            goto label_55543c;
        }
    }
    ctx->pc = 0x55542Cu;
    // 0x55542c: 0x8e02074c  lw          $v0, 0x74C($s0)
    ctx->pc = 0x55542cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1868)));
    // 0x555430: 0x8e040748  lw          $a0, 0x748($s0)
    ctx->pc = 0x555430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1864)));
    // 0x555434: 0xc1798c2  jal         func_5E6308
    ctx->pc = 0x555434u;
    SET_GPR_U32(ctx, 31, 0x55543Cu);
    ctx->pc = 0x555438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555434u;
    // 0x555438: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6308u, 0x555434u, 0x55543Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55543Cu;
label_55543c:
    // 0x55543c: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x55543Cu;
    {
        const bool branch_taken_0x55543c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x555440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55543Cu;
        // 0x555440: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55543c) {
            ctx->pc = 0x55544Cu;
            goto label_55544c;
        }
    }
    ctx->pc = 0x555444u;
    // 0x555444: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x555444u;
    SET_GPR_U32(ctx, 31, 0x55544Cu);
    ctx->pc = 0x555448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555444u;
    // 0x555448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x555444u, 0x55544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55544Cu;
label_55544c:
    // 0x55544c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x55544cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x555450: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x555450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x555454: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x555454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x555458: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x555458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x55545c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x55545cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x555460: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x555460u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x555464: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x555464u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x555468: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x555468u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55546c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x55546cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x555470: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x555470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x555474: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x555474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x555478: 0x3e00008  jr          $ra
    ctx->pc = 0x555478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555478u;
        // 0x55547c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x555478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555480u;
}
