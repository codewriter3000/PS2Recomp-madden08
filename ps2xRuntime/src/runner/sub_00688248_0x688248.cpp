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

// Function: sub_00688248
// Address: 0x688248 - 0x6883e8
void sub_00688248_0x688248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00688248_0x688248");
#endif

    switch (ctx->pc) {
        case 0x68827cu: goto label_68827c;
        case 0x68828cu: goto label_68828c;
        case 0x688298u: goto label_688298;
        case 0x6882bcu: goto label_6882bc;
        case 0x6882d4u: goto label_6882d4;
        case 0x6882e0u: goto label_6882e0;
        case 0x6882f8u: goto label_6882f8;
        case 0x688308u: goto label_688308;
        case 0x688318u: goto label_688318;
        case 0x688328u: goto label_688328;
        case 0x688330u: goto label_688330;
        case 0x688350u: goto label_688350;
        case 0x68836cu: goto label_68836c;
        case 0x688380u: goto label_688380;
        case 0x688394u: goto label_688394;
        case 0x6883bcu: goto label_6883bc;
        default: break;
    }

    ctx->pc = 0x688248u;

    // 0x688248: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x688248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x68824c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x68824cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x688250: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x688250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x688254: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x688254u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x688258: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x688258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x68825c: 0x2611b4d0  addiu       $s1, $s0, -0x4B30
    ctx->pc = 0x68825cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x688260: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x688260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x688264: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x688264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x688268: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x688268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x68826c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x68826cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x688270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x688270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x688274: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x688274u;
    SET_GPR_U32(ctx, 31, 0x68827Cu);
    ctx->pc = 0x688278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688274u;
    // 0x688278: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x688274u, 0x68827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68827Cu;
label_68827c:
    // 0x68827c: 0x8225007c  lb          $a1, 0x7C($s1)
    ctx->pc = 0x68827cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x688280: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x688280u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688284: 0xc1a176a  jal         func_685DA8
    ctx->pc = 0x688284u;
    SET_GPR_U32(ctx, 31, 0x68828Cu);
    ctx->pc = 0x688288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688284u;
    // 0x688288: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685DA8u, 0x688284u, 0x68828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68828Cu;
label_68828c:
    // 0x68828c: 0x8205b4d0  lb          $a1, -0x4B30($s0)
    ctx->pc = 0x68828cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688290: 0xc1a176a  jal         func_685DA8
    ctx->pc = 0x688290u;
    SET_GPR_U32(ctx, 31, 0x688298u);
    ctx->pc = 0x688294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688290u;
    // 0x688294: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685DA8u, 0x688290u, 0x688298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688298u;
label_688298:
    // 0x688298: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x688298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x68829c: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68829Cu;
    {
        const bool branch_taken_0x68829c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x6882A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68829Cu;
        // 0x6882a0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68829c) {
            ctx->pc = 0x6882BCu;
            goto label_6882bc;
        }
    }
    ctx->pc = 0x6882A4u;
    // 0x6882a4: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6882A4u;
    {
        const bool branch_taken_0x6882a4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x6882A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6882A4u;
        // 0x6882a8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6882a4) {
            ctx->pc = 0x6882BCu;
            goto label_6882bc;
        }
    }
    ctx->pc = 0x6882ACu;
    // 0x6882ac: 0x12820004  beq         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6882ACu;
    {
        const bool branch_taken_0x6882ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x6882B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6882ACu;
        // 0x6882b0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6882ac) {
            ctx->pc = 0x6882C0u;
            goto label_6882c0;
        }
    }
    ctx->pc = 0x6882B4u;
    // 0x6882b4: 0xc1a1c18  jal         func_687060
    ctx->pc = 0x6882B4u;
    SET_GPR_U32(ctx, 31, 0x6882BCu);
    ctx->pc = 0x6882B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6882B4u;
    // 0x6882b8: 0x92240008  lbu         $a0, 0x8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687060u, 0x6882B4u, 0x6882BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6882BCu;
label_6882bc:
    // 0x6882bc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x6882bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_6882c0:
    // 0x6882c0: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6882C0u;
    {
        const bool branch_taken_0x6882c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x6882C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6882C0u;
        // 0x6882c4: 0x2650b4d0  addiu       $s0, $s2, -0x4B30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6882c0) {
            ctx->pc = 0x6882E0u;
            goto label_6882e0;
        }
    }
    ctx->pc = 0x6882C8u;
    // 0x6882c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6882c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6882cc: 0xc1a16cc  jal         func_685B30
    ctx->pc = 0x6882CCu;
    SET_GPR_U32(ctx, 31, 0x6882D4u);
    ctx->pc = 0x6882D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6882CCu;
    // 0x6882d0: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685B30u, 0x6882CCu, 0x6882D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6882D4u;
label_6882d4:
    // 0x6882d4: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x6882d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x6882d8: 0xc1a16cc  jal         func_685B30
    ctx->pc = 0x6882D8u;
    SET_GPR_U32(ctx, 31, 0x6882E0u);
    ctx->pc = 0x6882DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6882D8u;
    // 0x6882dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685B30u, 0x6882D8u, 0x6882E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6882E0u;
label_6882e0:
    // 0x6882e0: 0x2650b4d0  addiu       $s0, $s2, -0x4B30
    ctx->pc = 0x6882e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948048));
    // 0x6882e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6882e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6882e8: 0x8e050098  lw          $a1, 0x98($s0)
    ctx->pc = 0x6882e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x6882ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6882ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6882f0: 0xc1a17be  jal         func_685EF8
    ctx->pc = 0x6882F0u;
    SET_GPR_U32(ctx, 31, 0x6882F8u);
    ctx->pc = 0x6882F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6882F0u;
    // 0x6882f4: 0x2696fff9  addiu       $s6, $s4, -0x7 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967289));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685EF8u, 0x6882F0u, 0x6882F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6882F8u;
label_6882f8:
    // 0x6882f8: 0x8e05009c  lw          $a1, 0x9C($s0)
    ctx->pc = 0x6882f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x6882fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6882fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x688300: 0xc1a17be  jal         func_685EF8
    ctx->pc = 0x688300u;
    SET_GPR_U32(ctx, 31, 0x688308u);
    ctx->pc = 0x688304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688300u;
    // 0x688304: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685EF8u, 0x688300u, 0x688308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688308u;
label_688308:
    // 0x688308: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x688308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x68830c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68830cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688310: 0xc1a17be  jal         func_685EF8
    ctx->pc = 0x688310u;
    SET_GPR_U32(ctx, 31, 0x688318u);
    ctx->pc = 0x688314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688310u;
    // 0x688314: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685EF8u, 0x688310u, 0x688318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688318u;
label_688318:
    // 0x688318: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x688318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x68831c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68831cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688320: 0xc1a17be  jal         func_685EF8
    ctx->pc = 0x688320u;
    SET_GPR_U32(ctx, 31, 0x688328u);
    ctx->pc = 0x688324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688320u;
    // 0x688324: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685EF8u, 0x688320u, 0x688328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688328u;
label_688328:
    // 0x688328: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x688328u;
    SET_GPR_U32(ctx, 31, 0x688330u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x688328u, 0x688330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688330u;
label_688330:
    // 0x688330: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x688330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x688334: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x688334u;
    {
        const bool branch_taken_0x688334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x688338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688334u;
        // 0x688338: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688334) {
            ctx->pc = 0x68838Cu;
            goto label_68838c;
        }
    }
    ctx->pc = 0x68833Cu;
    // 0x68833c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x68833cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688340: 0x2453306c  addiu       $s3, $v0, 0x306C
    ctx->pc = 0x688340u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12396));
    // 0x688344: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x688344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688348: 0x26750020  addiu       $s5, $s3, 0x20
    ctx->pc = 0x688348u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x68834c: 0x0  nop
    ctx->pc = 0x68834cu;
    // NOP
label_688350:
    // 0x688350: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x688350u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x688354: 0x2332821  addu        $a1, $s1, $s3
    ctx->pc = 0x688354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x688358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68835c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x68835cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x688360: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x688360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x688364: 0xc1a1fbe  jal         func_687EF8
    ctx->pc = 0x688364u;
    SET_GPR_U32(ctx, 31, 0x68836Cu);
    ctx->pc = 0x688368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688364u;
    // 0x688368: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687EF8u, 0x688364u, 0x68836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68836Cu;
label_68836c:
    // 0x68836c: 0x2352821  addu        $a1, $s1, $s5
    ctx->pc = 0x68836cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x688370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688374: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x688374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x688378: 0xc1a1fbe  jal         func_687EF8
    ctx->pc = 0x688378u;
    SET_GPR_U32(ctx, 31, 0x688380u);
    ctx->pc = 0x68837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688378u;
    // 0x68837c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687EF8u, 0x688378u, 0x688380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688380u;
label_688380:
    // 0x688380: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x688380u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x688384: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x688384u;
    {
        const bool branch_taken_0x688384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x688388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688384u;
        // 0x688388: 0x26310054  addiu       $s1, $s1, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688384) {
            ctx->pc = 0x688350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_688350;
        }
    }
    ctx->pc = 0x68838Cu;
label_68838c:
    // 0x68838c: 0xc1a246e  jal         func_6891B8
    ctx->pc = 0x68838Cu;
    SET_GPR_U32(ctx, 31, 0x688394u);
    ctx->pc = 0x6891B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6891B8u, 0x68838Cu, 0x688394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688394u;
label_688394:
    // 0x688394: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x688394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x688398: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x688398u;
    {
        const bool branch_taken_0x688398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688398u;
        // 0x68839c: 0x3c04434d  lui         $a0, 0x434D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17229 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688398) {
            ctx->pc = 0x6883B0u;
            goto label_6883b0;
        }
    }
    ctx->pc = 0x6883A0u;
    // 0x6883a0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x6883a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6883a4: 0x16820006  bne         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6883A4u;
    {
        const bool branch_taken_0x6883a4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x6883A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6883A4u;
        // 0x6883a8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6883a4) {
            ctx->pc = 0x6883C0u;
            goto label_6883c0;
        }
    }
    ctx->pc = 0x6883ACu;
    // 0x6883ac: 0x3c04434d  lui         $a0, 0x434D
    ctx->pc = 0x6883acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17229 << 16));
label_6883b0:
    // 0x6883b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6883b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6883b4: 0xc18de00  jal         func_637800
    ctx->pc = 0x6883B4u;
    SET_GPR_U32(ctx, 31, 0x6883BCu);
    ctx->pc = 0x6883B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6883B4u;
    // 0x6883b8: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6883B4u, 0x6883BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6883BCu;
label_6883bc:
    // 0x6883bc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6883bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6883c0:
    // 0x6883c0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6883c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6883c4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6883c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6883c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6883c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6883cc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6883ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6883d0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6883d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6883d4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6883d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6883d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6883d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6883dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6883DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6883E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6883DCu;
        // 0x6883e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6883DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6883E4u;
    // 0x6883e4: 0x0  nop
    ctx->pc = 0x6883e4u;
    // NOP
}
