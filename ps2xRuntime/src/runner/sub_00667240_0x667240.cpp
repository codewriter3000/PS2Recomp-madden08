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

// Function: sub_00667240
// Address: 0x667240 - 0x6675f8
void sub_00667240_0x667240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00667240_0x667240");
#endif

    switch (ctx->pc) {
        case 0x667280u: goto label_667280;
        case 0x6672a4u: goto label_6672a4;
        case 0x6672acu: goto label_6672ac;
        case 0x6672bcu: goto label_6672bc;
        case 0x6672d4u: goto label_6672d4;
        case 0x6672f0u: goto label_6672f0;
        case 0x667308u: goto label_667308;
        case 0x667324u: goto label_667324;
        case 0x66733cu: goto label_66733c;
        case 0x667358u: goto label_667358;
        case 0x667384u: goto label_667384;
        case 0x6673c8u: goto label_6673c8;
        case 0x6673dcu: goto label_6673dc;
        case 0x6673f0u: goto label_6673f0;
        case 0x6673f8u: goto label_6673f8;
        case 0x66740cu: goto label_66740c;
        case 0x667428u: goto label_667428;
        case 0x667440u: goto label_667440;
        case 0x667470u: goto label_667470;
        case 0x667488u: goto label_667488;
        case 0x6674a4u: goto label_6674a4;
        case 0x6674b0u: goto label_6674b0;
        case 0x6674d4u: goto label_6674d4;
        case 0x667514u: goto label_667514;
        case 0x667544u: goto label_667544;
        case 0x667554u: goto label_667554;
        case 0x667574u: goto label_667574;
        case 0x667598u: goto label_667598;
        case 0x6675bcu: goto label_6675bc;
        default: break;
    }

    ctx->pc = 0x667240u;

    // 0x667240: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x667240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x667244: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x667244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667248: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x667248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x66724c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x66724cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667250: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x667250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x667254: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x667254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x667258: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x667258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x66725c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x66725cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x667260: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x667260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x667264: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x667264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x667268: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x667268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x66726c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x66726cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x667270: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x667270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x667274: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x667274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x667278: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x667278u;
    SET_GPR_U32(ctx, 31, 0x667280u);
    ctx->pc = 0x66727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667278u;
    // 0x66727c: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x667278u, 0x667280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667280u;
label_667280:
    // 0x667280: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x667280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x667284: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x667284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x667288: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x667288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x66728c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x66728cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x667290: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x667290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667294: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x667294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x667298: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x667298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66729c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x66729Cu;
    SET_GPR_U32(ctx, 31, 0x6672A4u);
    ctx->pc = 0x6672A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66729Cu;
    // 0x6672a0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x66729Cu, 0x6672A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6672A4u;
label_6672a4:
    // 0x6672a4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6672A4u;
    SET_GPR_U32(ctx, 31, 0x6672ACu);
    ctx->pc = 0x6672A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6672A4u;
    // 0x6672a8: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6672A4u, 0x6672ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6672ACu;
label_6672ac:
    // 0x6672ac: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x6672acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6672b0: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x6672b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x6672b4: 0xc065e1e  jal         func_197878
    ctx->pc = 0x6672B4u;
    SET_GPR_U32(ctx, 31, 0x6672BCu);
    ctx->pc = 0x6672B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6672B4u;
    // 0x6672b8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x6672B4u, 0x6672BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6672BCu;
label_6672bc:
    // 0x6672bc: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x6672bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6672c0: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x6672C0u;
    {
        const bool branch_taken_0x6672c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6672C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6672C0u;
        // 0x6672c4: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6672c0) {
            ctx->pc = 0x667358u;
            goto label_667358;
        }
    }
    ctx->pc = 0x6672C8u;
    // 0x6672c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6672c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6672cc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6672CCu;
    SET_GPR_U32(ctx, 31, 0x6672D4u);
    ctx->pc = 0x6672D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6672CCu;
    // 0x6672d0: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6672CCu, 0x6672D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6672D4u;
label_6672d4:
    // 0x6672d4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6672D4u;
    {
        const bool branch_taken_0x6672d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6672D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6672D4u;
        // 0x6672d8: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6672d4) {
            ctx->pc = 0x6672F0u;
            goto label_6672f0;
        }
    }
    ctx->pc = 0x6672DCu;
    // 0x6672dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6672dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6672e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6672e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6672e4: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x6672e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x6672e8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6672E8u;
    SET_GPR_U32(ctx, 31, 0x6672F0u);
    ctx->pc = 0x6672ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6672E8u;
    // 0x6672ec: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6672E8u, 0x6672F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6672F0u;
label_6672f0:
    // 0x6672f0: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x6672f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6672f4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6672F4u;
    {
        const bool branch_taken_0x6672f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6672F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6672F4u;
        // 0x6672f8: 0x3c054d50  lui         $a1, 0x4D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6672f4) {
            ctx->pc = 0x667358u;
            goto label_667358;
        }
    }
    ctx->pc = 0x6672FCu;
    // 0x6672fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6672fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667300: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x667300u;
    SET_GPR_U32(ctx, 31, 0x667308u);
    ctx->pc = 0x667304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667300u;
    // 0x667304: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x667300u, 0x667308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667308u;
label_667308:
    // 0x667308: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x667308u;
    {
        const bool branch_taken_0x667308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667308u;
        // 0x66730c: 0x3c054d50  lui         $a1, 0x4D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667308) {
            ctx->pc = 0x667324u;
            goto label_667324;
        }
    }
    ctx->pc = 0x667310u;
    // 0x667310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x667310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x667314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667318: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x667318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x66731c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x66731Cu;
    SET_GPR_U32(ctx, 31, 0x667324u);
    ctx->pc = 0x667320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66731Cu;
    // 0x667320: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x66731Cu, 0x667324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667324u;
label_667324:
    // 0x667324: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x667324u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x667328: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x667328u;
    {
        const bool branch_taken_0x667328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667328u;
        // 0x66732c: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667328) {
            ctx->pc = 0x667358u;
            goto label_667358;
        }
    }
    ctx->pc = 0x667330u;
    // 0x667330: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667334: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x667334u;
    SET_GPR_U32(ctx, 31, 0x66733Cu);
    ctx->pc = 0x667338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667334u;
    // 0x667338: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x667334u, 0x66733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66733Cu;
label_66733c:
    // 0x66733c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x66733Cu;
    {
        const bool branch_taken_0x66733c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66733Cu;
        // 0x667340: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66733c) {
            ctx->pc = 0x667358u;
            goto label_667358;
        }
    }
    ctx->pc = 0x667344u;
    // 0x667344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x667344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x667348: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66734c: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x66734cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x667350: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x667350u;
    SET_GPR_U32(ctx, 31, 0x667358u);
    ctx->pc = 0x667354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667350u;
    // 0x667354: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x667350u, 0x667358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667358u;
label_667358:
    // 0x667358: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x667358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66735c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66735cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x667360: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x667360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x667364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x667364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667368: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x667368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x66736c: 0x24a53138  addiu       $a1, $a1, 0x3138
    ctx->pc = 0x66736cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12600));
    // 0x667370: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x667370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x667374: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x667374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667378: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x667378u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x66737c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66737Cu;
    SET_GPR_U32(ctx, 31, 0x667384u);
    ctx->pc = 0x667380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66737Cu;
    // 0x667380: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66737Cu, 0x667384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667384u;
label_667384:
    // 0x667384: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x667384u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667388: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x667388u;
    {
        const bool branch_taken_0x667388 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x66738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667388u;
        // 0x66738c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667388) {
            ctx->pc = 0x6673A8u;
            goto label_6673a8;
        }
    }
    ctx->pc = 0x667390u;
    // 0x667390: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x667390u;
    {
        const bool branch_taken_0x667390 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x667394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667390u;
        // 0x667394: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667390) {
            ctx->pc = 0x6673A8u;
            goto label_6673a8;
        }
    }
    ctx->pc = 0x667398u;
    // 0x667398: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667398u;
    {
        const bool branch_taken_0x667398 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x66739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667398u;
        // 0x66739c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667398) {
            ctx->pc = 0x6673A8u;
            goto label_6673a8;
        }
    }
    ctx->pc = 0x6673A0u;
    // 0x6673a0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6673A0u;
    {
        const bool branch_taken_0x6673a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6673A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6673A0u;
        // 0x6673a4: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6673a0) {
            ctx->pc = 0x6673B0u;
            goto label_6673b0;
        }
    }
    ctx->pc = 0x6673A8u;
label_6673a8:
    // 0x6673a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6673a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6673ac: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x6673acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_6673b0:
    // 0x6673b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6673b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6673b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6673b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6673b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6673b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6673bc: 0x51b00a  movz        $s6, $v0, $s1
    ctx->pc = 0x6673bcu;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
    // 0x6673c0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6673C0u;
    SET_GPR_U32(ctx, 31, 0x6673C8u);
    ctx->pc = 0x6673C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6673C0u;
    // 0x6673c4: 0x162100  sll         $a0, $s6, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6673C0u, 0x6673C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6673C8u;
label_6673c8:
    // 0x6673c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6673c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6673cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6673ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6673d0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6673d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6673d4: 0xc199bc8  jal         func_666F20
    ctx->pc = 0x6673D4u;
    SET_GPR_U32(ctx, 31, 0x6673DCu);
    ctx->pc = 0x6673D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6673D4u;
    // 0x6673d8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666F20u, 0x6673D4u, 0x6673DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6673DCu;
label_6673dc:
    // 0x6673dc: 0x13c00055  beqz        $fp, . + 4 + (0x55 << 2)
    ctx->pc = 0x6673DCu;
    {
        const bool branch_taken_0x6673dc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x6673E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6673DCu;
        // 0x6673e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6673dc) {
            ctx->pc = 0x667534u;
            goto label_667534;
        }
    }
    ctx->pc = 0x6673E4u;
    // 0x6673e4: 0x16200053  bnez        $s1, . + 4 + (0x53 << 2)
    ctx->pc = 0x6673E4u;
    {
        const bool branch_taken_0x6673e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6673E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6673E4u;
        // 0x6673e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6673e4) {
            ctx->pc = 0x667534u;
            goto label_667534;
        }
    }
    ctx->pc = 0x6673ECu;
    // 0x6673ec: 0x0  nop
    ctx->pc = 0x6673ecu;
    // NOP
label_6673f0:
    // 0x6673f0: 0xc194700  jal         func_651C00
    ctx->pc = 0x6673F0u;
    SET_GPR_U32(ctx, 31, 0x6673F8u);
    ctx->pc = 0x6673F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6673F0u;
    // 0x6673f4: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6673F0u, 0x6673F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6673F8u;
label_6673f8:
    // 0x6673f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6673f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6673fc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6673fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667400: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x667400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667404: 0xc199bf8  jal         func_666FE0
    ctx->pc = 0x667404u;
    SET_GPR_U32(ctx, 31, 0x66740Cu);
    ctx->pc = 0x667408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667404u;
    // 0x667408: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666FE0u, 0x667404u, 0x66740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66740Cu;
label_66740c:
    // 0x66740c: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x66740Cu;
    {
        const bool branch_taken_0x66740c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x667410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66740Cu;
        // 0x667410: 0x32f000ff  andi        $s0, $s7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66740c) {
            ctx->pc = 0x66751Cu;
            goto label_66751c;
        }
    }
    ctx->pc = 0x667414u;
    // 0x667414: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x667414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667418: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x667418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66741c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x66741cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x667420: 0xc199f34  jal         func_667CD0
    ctx->pc = 0x667420u;
    SET_GPR_U32(ctx, 31, 0x667428u);
    ctx->pc = 0x667424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667420u;
    // 0x667424: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667CD0u, 0x667420u, 0x667428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667428u;
label_667428:
    // 0x667428: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x667428u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66742c: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x66742cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x667430: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x667430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x667434: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x667434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667438: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x667438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66743c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x66743cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_667440:
    // 0x667440: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x667440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x667444: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x667444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x667448: 0x10650002  beq         $v1, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x667448u;
    {
        const bool branch_taken_0x667448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x66744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667448u;
        // 0x66744c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667448) {
            ctx->pc = 0x667454u;
            goto label_667454;
        }
    }
    ctx->pc = 0x667450u;
    // 0x667450: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x667450u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_667454:
    // 0x667454: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x667454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x667458: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x667458u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x66745c: 0x2e030003  sltiu       $v1, $s0, 0x3
    ctx->pc = 0x66745cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x667460: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x667460u;
    {
        const bool branch_taken_0x667460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667460u;
        // 0x667464: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667460) {
            ctx->pc = 0x667440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_667440;
        }
    }
    ctx->pc = 0x667468u;
    // 0x667468: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x667468u;
    SET_GPR_U32(ctx, 31, 0x667470u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x667468u, 0x667470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667470u;
label_667470:
    // 0x667470: 0x12400029  beqz        $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x667470u;
    {
        const bool branch_taken_0x667470 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x667474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667470u;
        // 0x667474: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667470) {
            ctx->pc = 0x667518u;
            goto label_667518;
        }
    }
    ctx->pc = 0x667478u;
    // 0x667478: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x667478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66747c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x66747cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667480: 0xc07a924  jal         func_1EA490
    ctx->pc = 0x667480u;
    SET_GPR_U32(ctx, 31, 0x667488u);
    ctx->pc = 0x667484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667480u;
    // 0x667484: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA490u, 0x667480u, 0x667488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667488u;
label_667488:
    // 0x667488: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x667488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66748c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x66748cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667490: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x667490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667494: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x667494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x667498: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x667498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66749c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x66749Cu;
    SET_GPR_U32(ctx, 31, 0x6674A4u);
    ctx->pc = 0x6674A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66749Cu;
    // 0x6674a0: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x66749Cu, 0x6674A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6674A4u;
label_6674a4:
    // 0x6674a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6674a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6674a8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x6674a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6674ac: 0x0  nop
    ctx->pc = 0x6674acu;
    // NOP
label_6674b0:
    // 0x6674b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6674B0u;
    {
        const bool branch_taken_0x6674b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6674B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6674B0u;
        // 0x6674b4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6674b0) {
            ctx->pc = 0x6674DCu;
            goto label_6674dc;
        }
    }
    ctx->pc = 0x6674B8u;
    // 0x6674b8: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6674B8u;
    {
        const bool branch_taken_0x6674b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6674b8) {
            ctx->pc = 0x6674BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6674B8u;
            // 0x6674bc: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6674E0u;
            goto label_6674e0;
        }
    }
    ctx->pc = 0x6674C0u;
    // 0x6674c0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6674c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6674c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6674c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6674c8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x6674c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x6674cc: 0xc0656f2  jal         func_195BC8
    ctx->pc = 0x6674CCu;
    SET_GPR_U32(ctx, 31, 0x6674D4u);
    ctx->pc = 0x6674D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6674CCu;
    // 0x6674d0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195BC8u, 0x6674CCu, 0x6674D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6674D4u;
label_6674d4:
    // 0x6674d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6674d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6674d8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6674d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6674dc:
    // 0x6674dc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6674dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6674e0:
    // 0x6674e0: 0x2e030003  sltiu       $v1, $s0, 0x3
    ctx->pc = 0x6674e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6674e4: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x6674E4u;
    {
        const bool branch_taken_0x6674e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6674E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6674E4u;
        // 0x6674e8: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6674e4) {
            ctx->pc = 0x6674B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6674b0;
        }
    }
    ctx->pc = 0x6674ECu;
    // 0x6674ec: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x6674ECu;
    {
        const bool branch_taken_0x6674ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6674F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6674ECu;
        // 0x6674f0: 0x32f000ff  andi        $s0, $s7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6674ec) {
            ctx->pc = 0x66751Cu;
            goto label_66751c;
        }
    }
    ctx->pc = 0x6674F4u;
    // 0x6674f4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6674f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6674f8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x6674f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6674fc: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x6674fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x667500: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x667500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667504: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x667504u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x667508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66750c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66750Cu;
    SET_GPR_U32(ctx, 31, 0x667514u);
    ctx->pc = 0x667510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66750Cu;
    // 0x667510: 0x24453170  addiu       $a1, $v0, 0x3170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66750Cu, 0x667514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667514u;
label_667514:
    // 0x667514: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x667514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_667518:
    // 0x667518: 0x32f000ff  andi        $s0, $s7, 0xFF
    ctx->pc = 0x667518u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_66751c:
    // 0x66751c: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x66751cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x667520: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x667520u;
    {
        const bool branch_taken_0x667520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667520u;
        // 0x667524: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667520) {
            ctx->pc = 0x667534u;
            goto label_667534;
        }
    }
    ctx->pc = 0x667528u;
    // 0x667528: 0x1220ffb1  beqz        $s1, . + 4 + (-0x4F << 2)
    ctx->pc = 0x667528u;
    {
        const bool branch_taken_0x667528 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x66752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667528u;
        // 0x66752c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667528) {
            ctx->pc = 0x6673F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6673f0;
        }
    }
    ctx->pc = 0x667530u;
    // 0x667530: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x667530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_667534:
    // 0x667534: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667534u;
    {
        const bool branch_taken_0x667534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x667534) {
            ctx->pc = 0x667544u;
            goto label_667544;
        }
    }
    ctx->pc = 0x66753Cu;
    // 0x66753c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x66753Cu;
    SET_GPR_U32(ctx, 31, 0x667544u);
    ctx->pc = 0x667540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66753Cu;
    // 0x667540: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x66753Cu, 0x667544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667544u;
label_667544:
    // 0x667544: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x667544u;
    {
        const bool branch_taken_0x667544 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x667548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667544u;
        // 0x667548: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667544) {
            ctx->pc = 0x667558u;
            goto label_667558;
        }
    }
    ctx->pc = 0x66754Cu;
    // 0x66754c: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x66754Cu;
    SET_GPR_U32(ctx, 31, 0x667554u);
    ctx->pc = 0x667550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66754Cu;
    // 0x667550: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x66754Cu, 0x667554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667554u;
label_667554:
    // 0x667554: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x667554u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_667558:
    // 0x667558: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x667558u;
    {
        const bool branch_taken_0x667558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667558u;
        // 0x66755c: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667558) {
            ctx->pc = 0x6675C0u;
            goto label_6675c0;
        }
    }
    ctx->pc = 0x667560u;
    // 0x667560: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x667560u;
    {
        const bool branch_taken_0x667560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667560u;
        // 0x667564: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667560) {
            ctx->pc = 0x667578u;
            goto label_667578;
        }
    }
    ctx->pc = 0x667568u;
    // 0x667568: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x667568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x66756c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x66756Cu;
    SET_GPR_U32(ctx, 31, 0x667574u);
    ctx->pc = 0x667570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66756Cu;
    // 0x667570: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x66756Cu, 0x667574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667574u;
label_667574:
    // 0x667574: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x667574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_667578:
    // 0x667578: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x667578u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66757c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x66757Cu;
    {
        const bool branch_taken_0x66757c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66757Cu;
        // 0x667580: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66757c) {
            ctx->pc = 0x6675C0u;
            goto label_6675c0;
        }
    }
    ctx->pc = 0x667584u;
    // 0x667584: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x667584u;
    {
        const bool branch_taken_0x667584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667584u;
        // 0x667588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667584) {
            ctx->pc = 0x66759Cu;
            goto label_66759c;
        }
    }
    ctx->pc = 0x66758Cu;
    // 0x66758c: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x66758cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x667590: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x667590u;
    SET_GPR_U32(ctx, 31, 0x667598u);
    ctx->pc = 0x667594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667590u;
    // 0x667594: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x667590u, 0x667598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667598u;
label_667598:
    // 0x667598: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x667598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66759c:
    // 0x66759c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x66759cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6675a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6675A0u;
    {
        const bool branch_taken_0x6675a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6675A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6675A0u;
        // 0x6675a4: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6675a0) {
            ctx->pc = 0x6675C0u;
            goto label_6675c0;
        }
    }
    ctx->pc = 0x6675A8u;
    // 0x6675a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6675A8u;
    {
        const bool branch_taken_0x6675a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6675ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6675A8u;
        // 0x6675ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6675a8) {
            ctx->pc = 0x6675C0u;
            goto label_6675c0;
        }
    }
    ctx->pc = 0x6675B0u;
    // 0x6675b0: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x6675b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x6675b4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6675B4u;
    SET_GPR_U32(ctx, 31, 0x6675BCu);
    ctx->pc = 0x6675B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6675B4u;
    // 0x6675b8: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6675B4u, 0x6675BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6675BCu;
label_6675bc:
    // 0x6675bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6675bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6675c0:
    // 0x6675c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6675c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6675c4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x6675c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6675c8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x6675c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6675cc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x6675ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6675d0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x6675d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6675d4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x6675d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6675d8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x6675d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6675dc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x6675dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6675e0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x6675e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6675e4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x6675e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6675e8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6675e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6675ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6675ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6675F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6675ECu;
        // 0x6675f0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6675ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6675F4u;
    // 0x6675f4: 0x0  nop
    ctx->pc = 0x6675f4u;
    // NOP
}
