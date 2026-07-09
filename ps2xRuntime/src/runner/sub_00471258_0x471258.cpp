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

// Function: sub_00471258
// Address: 0x471258 - 0x4713c8
void sub_00471258_0x471258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471258_0x471258");
#endif

    switch (ctx->pc) {
        case 0x471288u: goto label_471288;
        case 0x4712c0u: goto label_4712c0;
        case 0x4712e0u: goto label_4712e0;
        case 0x4712f8u: goto label_4712f8;
        case 0x471350u: goto label_471350;
        case 0x471368u: goto label_471368;
        case 0x471378u: goto label_471378;
        case 0x471398u: goto label_471398;
        default: break;
    }

    ctx->pc = 0x471258u;

    // 0x471258: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x471258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x47125c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x47125cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x471260: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x471260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x471264: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x471264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x471268: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x471268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x47126c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x47126cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x471270: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x471270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x471274: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x471274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x471278: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x471278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x47127c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47127cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x471280: 0xc11c46c  jal         func_4711B0
    ctx->pc = 0x471280u;
    SET_GPR_U32(ctx, 31, 0x471288u);
    ctx->pc = 0x4711B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4711B0u, 0x471280u, 0x471288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471288u;
label_471288:
    // 0x471288: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x471288u;
    {
        const bool branch_taken_0x471288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471288u;
        // 0x47128c: 0x3c020085  lui         $v0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471288) {
            ctx->pc = 0x471390u;
            goto label_471390;
        }
    }
    ctx->pc = 0x471290u;
    // 0x471290: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x471290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x471294: 0x24563600  addiu       $s6, $v0, 0x3600
    ctx->pc = 0x471294u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 13824));
    // 0x471298: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x47129c: 0x8ed10034  lw          $s1, 0x34($s6)
    ctx->pc = 0x47129cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x4712a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4712a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4712a4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x4712a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x4712a8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x4712a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4712ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4712acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4712b0: 0x24a55d98  addiu       $a1, $a1, 0x5D98
    ctx->pc = 0x4712b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23960));
    // 0x4712b4: 0x8c523600  lw          $s2, 0x3600($v0)
    ctx->pc = 0x4712b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13824)));
    // 0x4712b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4712B8u;
    SET_GPR_U32(ctx, 31, 0x4712C0u);
    ctx->pc = 0x4712BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4712B8u;
    // 0x4712bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4712B8u, 0x4712C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4712C0u;
label_4712c0:
    // 0x4712c0: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x4712c0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x4712c4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x4712c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4712c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4712c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4712cc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x4712ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4712d0: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x4712d0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x4712d4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4712d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4712d8: 0xc11bd72  jal         func_46F5C8
    ctx->pc = 0x4712D8u;
    SET_GPR_U32(ctx, 31, 0x4712E0u);
    ctx->pc = 0x4712DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4712D8u;
    // 0x4712dc: 0x36b5ffff  ori         $s5, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F5C8u, 0x4712D8u, 0x4712E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4712E0u;
label_4712e0:
    // 0x4712e0: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x4712e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x4712e4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x4712e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4712e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4712e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4712ec: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x4712ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4712f0: 0xc11bd72  jal         func_46F5C8
    ctx->pc = 0x4712F0u;
    SET_GPR_U32(ctx, 31, 0x4712F8u);
    ctx->pc = 0x4712F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4712F0u;
    // 0x4712f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F5C8u, 0x4712F0u, 0x4712F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4712F8u;
label_4712f8:
    // 0x4712f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4712f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4712fc: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x4712fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x471300: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x471300u;
    {
        const bool branch_taken_0x471300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x471304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471300u;
        // 0x471304: 0x203102a  slt         $v0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x471300) {
            ctx->pc = 0x471318u;
            goto label_471318;
        }
    }
    ctx->pc = 0x471308u;
    // 0x471308: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x471308u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47130c: 0x26d40034  addiu       $s4, $s6, 0x34
    ctx->pc = 0x47130cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 52));
    // 0x471310: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x471310u;
    {
        const bool branch_taken_0x471310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x471314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471310u;
        // 0x471314: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471310) {
            ctx->pc = 0x47132Cu;
            goto label_47132c;
        }
    }
    ctx->pc = 0x471318u;
label_471318:
    // 0x471318: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x471318u;
    {
        const bool branch_taken_0x471318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x471318) {
            ctx->pc = 0x47132Cu;
            goto label_47132c;
        }
    }
    ctx->pc = 0x471320u;
    // 0x471320: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x471320u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471324: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x471324u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471328: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x471328u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_47132c:
    // 0x47132c: 0x12800018  beqz        $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x47132Cu;
    {
        const bool branch_taken_0x47132c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x47132c) {
            ctx->pc = 0x471390u;
            goto label_471390;
        }
    }
    ctx->pc = 0x471334u;
    // 0x471334: 0x92820018  lbu         $v0, 0x18($s4)
    ctx->pc = 0x471334u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x471338: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x471338u;
    {
        const bool branch_taken_0x471338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471338u;
        // 0x47133c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471338) {
            ctx->pc = 0x471390u;
            goto label_471390;
        }
    }
    ctx->pc = 0x471340u;
    // 0x471340: 0x2697001c  addiu       $s7, $s4, 0x1C
    ctx->pc = 0x471340u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    // 0x471344: 0x26960020  addiu       $s6, $s4, 0x20
    ctx->pc = 0x471344u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x471348: 0x1280c0  sll         $s0, $s2, 3
    ctx->pc = 0x471348u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x47134c: 0x0  nop
    ctx->pc = 0x47134cu;
    // NOP
label_471350:
    // 0x471350: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x471350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471354: 0x2d08821  addu        $s1, $s6, $s0
    ctx->pc = 0x471354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x471358: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x471358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x47135c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x47135cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x471360: 0xc11c236  jal         func_4708D8
    ctx->pc = 0x471360u;
    SET_GPR_U32(ctx, 31, 0x471368u);
    ctx->pc = 0x471364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471360u;
    // 0x471364: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4708D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4708D8u, 0x471360u, 0x471368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471368u;
label_471368:
    // 0x471368: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x471368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x47136c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x47136cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471370: 0xc11c272  jal         func_4709C8
    ctx->pc = 0x471370u;
    SET_GPR_U32(ctx, 31, 0x471378u);
    ctx->pc = 0x471374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471370u;
    // 0x471374: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4709C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4709C8u, 0x471370u, 0x471378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471378u;
label_471378:
    // 0x471378: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x471378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x47137c: 0x92820018  lbu         $v0, 0x18($s4)
    ctx->pc = 0x47137cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x471380: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x471380u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x471384: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x471384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x471388: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x471388u;
    {
        const bool branch_taken_0x471388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471388u;
        // 0x47138c: 0x1280c0  sll         $s0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471388) {
            ctx->pc = 0x471350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_471350;
        }
    }
    ctx->pc = 0x471390u;
label_471390:
    // 0x471390: 0xc11c2ba  jal         func_470AE8
    ctx->pc = 0x471390u;
    SET_GPR_U32(ctx, 31, 0x471398u);
    ctx->pc = 0x470AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470AE8u, 0x471390u, 0x471398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471398u;
label_471398:
    // 0x471398: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x471398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x47139c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x47139cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4713a0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4713a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4713a4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4713a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4713a8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4713a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4713ac: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4713acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4713b0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4713b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4713b4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4713b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4713b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4713b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4713bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4713BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4713C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4713BCu;
        // 0x4713c0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4713BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4713C4u;
    // 0x4713c4: 0x0  nop
    ctx->pc = 0x4713c4u;
    // NOP
}
