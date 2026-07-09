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

// Function: sub_004EA4B0
// Address: 0x4ea4b0 - 0x4ea910
void sub_004EA4B0_0x4ea4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EA4B0_0x4ea4b0");
#endif

    switch (ctx->pc) {
        case 0x4ea4f8u: goto label_4ea4f8;
        case 0x4ea508u: goto label_4ea508;
        case 0x4ea510u: goto label_4ea510;
        case 0x4ea518u: goto label_4ea518;
        case 0x4ea524u: goto label_4ea524;
        case 0x4ea554u: goto label_4ea554;
        case 0x4ea56cu: goto label_4ea56c;
        case 0x4ea59cu: goto label_4ea59c;
        case 0x4ea5d8u: goto label_4ea5d8;
        case 0x4ea66cu: goto label_4ea66c;
        case 0x4ea67cu: goto label_4ea67c;
        case 0x4ea68cu: goto label_4ea68c;
        case 0x4ea6b0u: goto label_4ea6b0;
        case 0x4ea6c0u: goto label_4ea6c0;
        case 0x4ea6d0u: goto label_4ea6d0;
        case 0x4ea71cu: goto label_4ea71c;
        case 0x4ea760u: goto label_4ea760;
        case 0x4ea770u: goto label_4ea770;
        case 0x4ea780u: goto label_4ea780;
        case 0x4ea790u: goto label_4ea790;
        case 0x4ea7b0u: goto label_4ea7b0;
        case 0x4ea7c0u: goto label_4ea7c0;
        case 0x4ea7e0u: goto label_4ea7e0;
        case 0x4ea7ecu: goto label_4ea7ec;
        case 0x4ea7f8u: goto label_4ea7f8;
        case 0x4ea830u: goto label_4ea830;
        case 0x4ea86cu: goto label_4ea86c;
        case 0x4ea87cu: goto label_4ea87c;
        case 0x4ea8e0u: goto label_4ea8e0;
        case 0x4ea8f4u: goto label_4ea8f4;
        default: break;
    }

    ctx->pc = 0x4ea4b0u;

label_4ea4b0:
    // 0x4ea4b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ea4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ea4b4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4ea4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4ea4b8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4ea4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4ea4bc: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x4ea4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x4ea4c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4ea4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4ea4c4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4ea4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4ea4c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4ea4c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea4cc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4ea4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4ea4d0: 0x26720150  addiu       $s2, $s3, 0x150
    ctx->pc = 0x4ea4d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x4ea4d4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4ea4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4ea4d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4ea4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4ea4dc: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4ea4dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea4e0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4ea4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4ea4e4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4ea4e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea4e8: 0x8e71031c  lw          $s1, 0x31C($s3)
    ctx->pc = 0x4ea4e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4ea4ec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4ea4ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea4f0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EA4F0u;
    SET_GPR_U32(ctx, 31, 0x4EA4F8u);
    ctx->pc = 0x4EA4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA4F0u;
    // 0x4ea4f4: 0xa240001b  sb          $zero, 0x1B($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 27), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EA4F0u, 0x4EA4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA4F8u;
label_4ea4f8:
    // 0x4ea4f8: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x4ea4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x4ea4fc: 0x26069b98  addiu       $a2, $s0, -0x6468
    ctx->pc = 0x4ea4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941592));
    // 0x4ea500: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4EA500u;
    SET_GPR_U32(ctx, 31, 0x4EA508u);
    ctx->pc = 0x4EA504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA500u;
    // 0x4ea504: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4EA500u, 0x4EA508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA508u;
label_4ea508:
    // 0x4ea508: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EA508u;
    SET_GPR_U32(ctx, 31, 0x4EA510u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EA508u, 0x4EA510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA510u;
label_4ea510:
    // 0x4ea510: 0xc147460  jal         func_51D180
    ctx->pc = 0x4EA510u;
    SET_GPR_U32(ctx, 31, 0x4EA518u);
    ctx->pc = 0x4EA514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA510u;
    // 0x4ea514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x4EA510u, 0x4EA518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA518u;
label_4ea518:
    // 0x4ea518: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x4ea518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4ea51c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4EA51Cu;
    SET_GPR_U32(ctx, 31, 0x4EA524u);
    ctx->pc = 0x4EA520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA51Cu;
    // 0x4ea520: 0x266401b0  addiu       $a0, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4EA51Cu, 0x4EA524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA524u;
label_4ea524:
    // 0x4ea524: 0x3c0140c8  lui         $at, 0x40C8
    ctx->pc = 0x4ea524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16584 << 16));
    // 0x4ea528: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ea528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ea52c: 0x0  nop
    ctx->pc = 0x4ea52cu;
    // NOP
    // 0x4ea530: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ea530u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ea534: 0x0  nop
    ctx->pc = 0x4ea534u;
    // NOP
    // 0x4ea538: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4EA538u;
    {
        const bool branch_taken_0x4ea538 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EA53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA538u;
        // 0x4ea53c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea538) {
            ctx->pc = 0x4EA54Cu;
            goto label_4ea54c;
        }
    }
    ctx->pc = 0x4EA540u;
    // 0x4ea540: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4ea540u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea544: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4EA544u;
    {
        const bool branch_taken_0x4ea544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA544u;
        // 0x4ea548: 0xa26203fc  sb          $v0, 0x3FC($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1020), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea544) {
            ctx->pc = 0x4EA5ACu;
            goto label_4ea5ac;
        }
    }
    ctx->pc = 0x4EA54Cu;
label_4ea54c:
    // 0x4ea54c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4EA54Cu;
    SET_GPR_U32(ctx, 31, 0x4EA554u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4EA54Cu, 0x4EA554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA554u;
label_4ea554:
    // 0x4ea554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea558: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ea558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ea55c: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EA55Cu;
    {
        const bool branch_taken_0x4ea55c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA55Cu;
        // 0x4ea560: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea55c) {
            ctx->pc = 0x4EA580u;
            goto label_4ea580;
        }
    }
    ctx->pc = 0x4EA564u;
    // 0x4ea564: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4EA564u;
    SET_GPR_U32(ctx, 31, 0x4EA56Cu);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4EA564u, 0x4EA56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA56Cu;
label_4ea56c:
    // 0x4ea56c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EA56Cu;
    {
        const bool branch_taken_0x4ea56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EA570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA56Cu;
        // 0x4ea570: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea56c) {
            ctx->pc = 0x4EA580u;
            goto label_4ea580;
        }
    }
    ctx->pc = 0x4EA574u;
    // 0x4ea574: 0xa27003fc  sb          $s0, 0x3FC($s3)
    ctx->pc = 0x4ea574u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1020), (uint8_t)GPR_U32(ctx, 16));
    // 0x4ea578: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4EA578u;
    {
        const bool branch_taken_0x4ea578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA578u;
        // 0x4ea57c: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea578) {
            ctx->pc = 0x4EA594u;
            goto label_4ea594;
        }
    }
    ctx->pc = 0x4EA580u;
label_4ea580:
    // 0x4ea580: 0x56020008  bnel        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EA580u;
    {
        const bool branch_taken_0x4ea580 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ea580) {
            ctx->pc = 0x4EA584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA580u;
            // 0x4ea584: 0xa26203fc  sb          $v0, 0x3FC($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 1020), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA5A4u;
            goto label_4ea5a4;
        }
    }
    ctx->pc = 0x4EA588u;
    // 0x4ea588: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4ea588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ea58c: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4ea58cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4ea590: 0xa26203fc  sb          $v0, 0x3FC($s3)
    ctx->pc = 0x4ea590u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1020), (uint8_t)GPR_U32(ctx, 2));
label_4ea594:
    // 0x4ea594: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4EA594u;
    SET_GPR_U32(ctx, 31, 0x4EA59Cu);
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4EA594u, 0x4EA59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA59Cu;
label_4ea59c:
    // 0x4ea59c: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4ea59cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ea5a0: 0xa243001b  sb          $v1, 0x1B($s2)
    ctx->pc = 0x4ea5a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 27), (uint8_t)GPR_U32(ctx, 3));
label_4ea5a4:
    // 0x4ea5a4: 0x9242001b  lbu         $v0, 0x1B($s2)
    ctx->pc = 0x4ea5a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 27)));
    // 0x4ea5a8: 0x2a02b  sltu        $s4, $zero, $v0
    ctx->pc = 0x4ea5a8u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4ea5ac:
    // 0x4ea5ac: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4ea5acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4ea5b0: 0xa26203fd  sb          $v0, 0x3FD($s3)
    ctx->pc = 0x4ea5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ea5b4: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4ea5b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4ea5b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EA5B8u;
    {
        const bool branch_taken_0x4ea5b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA5B8u;
        // 0x4ea5bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea5b8) {
            ctx->pc = 0x4EA5C8u;
            goto label_4ea5c8;
        }
    }
    ctx->pc = 0x4EA5C0u;
    // 0x4ea5c0: 0xa26203fd  sb          $v0, 0x3FD($s3)
    ctx->pc = 0x4ea5c0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ea5c4: 0xa26203fc  sb          $v0, 0x3FC($s3)
    ctx->pc = 0x4ea5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1020), (uint8_t)GPR_U32(ctx, 2));
label_4ea5c8:
    // 0x4ea5c8: 0x26b09b98  addiu       $s0, $s5, -0x6468
    ctx->pc = 0x4ea5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294941592));
    // 0x4ea5cc: 0x266503fc  addiu       $a1, $s3, 0x3FC
    ctx->pc = 0x4ea5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1020));
    // 0x4ea5d0: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4EA5D0u;
    SET_GPR_U32(ctx, 31, 0x4EA5D8u);
    ctx->pc = 0x4EA5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA5D0u;
    // 0x4ea5d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4EA5D0u, 0x4EA5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA5D8u;
label_4ea5d8:
    // 0x4ea5d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4ea5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4ea5dc: 0x3c013f6a  lui         $at, 0x3F6A
    ctx->pc = 0x4ea5dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16234 << 16));
    // 0x4ea5e0: 0x3421dcc5  ori         $at, $at, 0xDCC5
    ctx->pc = 0x4ea5e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56517);
    // 0x4ea5e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ea5e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ea5e8: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x4ea5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4ea5ec: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4ea5ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ea5f0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4ea5f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4ea5f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ea5f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea5f8: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x4ea5f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4ea5fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ea5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea600: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ea600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea604: 0xa6420018  sh          $v0, 0x18($s2)
    ctx->pc = 0x4ea604u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x4ea608: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x4ea608u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x4ea60c: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x4ea60cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x4ea610: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x4ea610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4ea614: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x4ea614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ea618: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4ea618u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ea61c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x4ea61cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x4ea620: 0x6862000f  ldl         $v0, 0xF($v1)
    ctx->pc = 0x4ea620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ea624: 0x6c620008  ldr         $v0, 0x8($v1)
    ctx->pc = 0x4ea624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ea628: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x4ea628u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x4ea62c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4ea62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ea630: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4ea630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ea634: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x4ea634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x4ea638: 0x6862001b  ldl         $v0, 0x1B($v1)
    ctx->pc = 0x4ea638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ea63c: 0x6c620014  ldr         $v0, 0x14($v1)
    ctx->pc = 0x4ea63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ea640: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x4ea640u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x4ea644: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4ea644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ea648: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4ea648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ea64c: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x4ea64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x4ea650: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4ea650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ea654: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4ea654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ea658: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x4ea658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ea65c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4ea65cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4ea660: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x4ea660u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4ea664: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4EA664u;
    SET_GPR_U32(ctx, 31, 0x4EA66Cu);
    ctx->pc = 0x4EA668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA664u;
    // 0x4ea668: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4EA664u, 0x4EA66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA66Cu;
label_4ea66c:
    // 0x4ea66c: 0xc66c0310  lwc1        $f12, 0x310($s3)
    ctx->pc = 0x4ea66cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ea670: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ea670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea674: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x4EA674u;
    SET_GPR_U32(ctx, 31, 0x4EA67Cu);
    ctx->pc = 0x4EA678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA674u;
    // 0x4ea678: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x4EA674u, 0x4EA67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA67Cu;
label_4ea67c:
    // 0x4ea67c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ea67cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea680: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ea680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea684: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4EA684u;
    SET_GPR_U32(ctx, 31, 0x4EA68Cu);
    ctx->pc = 0x4EA688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA684u;
    // 0x4ea688: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4EA684u, 0x4EA68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA68Cu;
label_4ea68c:
    // 0x4ea68c: 0x52800005  beql        $s4, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA68Cu;
    {
        const bool branch_taken_0x4ea68c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ea68c) {
            ctx->pc = 0x4EA690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA68Cu;
            // 0x4ea690: 0x8e6601c8  lw          $a2, 0x1C8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA6A4u;
            goto label_4ea6a4;
        }
    }
    ctx->pc = 0x4EA694u;
    // 0x4ea694: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4ea694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ea698: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4ea698u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4ea69c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4ea69cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4ea6a0: 0x8e6601c8  lw          $a2, 0x1C8($s3)
    ctx->pc = 0x4ea6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
label_4ea6a4:
    // 0x4ea6a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ea6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea6a8: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4EA6A8u;
    SET_GPR_U32(ctx, 31, 0x4EA6B0u);
    ctx->pc = 0x4EA6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA6A8u;
    // 0x4ea6ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4EA6A8u, 0x4EA6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA6B0u;
label_4ea6b0:
    // 0x4ea6b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ea6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea6b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ea6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea6b8: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4EA6B8u;
    SET_GPR_U32(ctx, 31, 0x4EA6C0u);
    ctx->pc = 0x4EA6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA6B8u;
    // 0x4ea6bc: 0x266601b0  addiu       $a2, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4EA6B8u, 0x4EA6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA6C0u;
label_4ea6c0:
    // 0x4ea6c0: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA6C0u;
    {
        const bool branch_taken_0x4ea6c0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA6C0u;
        // 0x4ea6c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea6c0) {
            ctx->pc = 0x4EA6D8u;
            goto label_4ea6d8;
        }
    }
    ctx->pc = 0x4EA6C8u;
    // 0x4ea6c8: 0xc13a900  jal         func_4EA400
    ctx->pc = 0x4EA6C8u;
    SET_GPR_U32(ctx, 31, 0x4EA6D0u);
    ctx->pc = 0x4EA6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA6C8u;
    // 0x4ea6cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EA400u, 0x4EA6C8u, 0x4EA6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA6D0u;
label_4ea6d0:
    // 0x4ea6d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4EA6D0u;
    {
        const bool branch_taken_0x4ea6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA6D0u;
        // 0x4ea6d4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea6d0) {
            ctx->pc = 0x4EA6E0u;
            goto label_4ea6e0;
        }
    }
    ctx->pc = 0x4EA6D8u;
label_4ea6d8:
    // 0x4ea6d8: 0xa240001a  sb          $zero, 0x1A($s2)
    ctx->pc = 0x4ea6d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ea6dc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4ea6dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4ea6e0:
    // 0x4ea6e0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4ea6e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ea6e4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4ea6e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ea6e8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4ea6e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ea6ec: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4ea6ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ea6f0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4ea6f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ea6f4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4ea6f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ea6f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4ea6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA6FCu;
        // 0x4ea700: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA704u;
    // 0x4ea704: 0x0  nop
    ctx->pc = 0x4ea704u;
    // NOP
    // 0x4ea708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ea708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ea70c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ea70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ea710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ea710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ea714: 0xc13a92c  jal         func_4EA4B0
    ctx->pc = 0x4EA714u;
    SET_GPR_U32(ctx, 31, 0x4EA71Cu);
    ctx->pc = 0x4EA718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA714u;
    // 0x4ea718: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EA4B0u;
    goto label_4ea4b0;
    ctx->pc = 0x4EA71Cu;
label_4ea71c:
    // 0x4ea71c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4ea71cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ea720: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ea720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea724: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ea724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ea728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ea72c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA72Cu;
        // 0x4ea730: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA734u;
    // 0x4ea734: 0x0  nop
    ctx->pc = 0x4ea734u;
    // NOP
    // 0x4ea738: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4ea738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4ea73c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ea73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ea740: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ea740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea744: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ea744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ea748: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ea748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ea74c: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4ea74cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4ea750: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ea750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ea754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ea754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ea758: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EA758u;
    SET_GPR_U32(ctx, 31, 0x4EA760u);
    ctx->pc = 0x4EA75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA758u;
    // 0x4ea75c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EA758u, 0x4EA760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA760u;
label_4ea760:
    // 0x4ea760: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ea760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea764: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ea764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea768: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EA768u;
    SET_GPR_U32(ctx, 31, 0x4EA770u);
    ctx->pc = 0x4EA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA768u;
    // 0x4ea76c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EA768u, 0x4EA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA770u;
label_4ea770:
    // 0x4ea770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea774: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ea774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea778: 0xc13a8c8  jal         func_4EA320
    ctx->pc = 0x4EA778u;
    SET_GPR_U32(ctx, 31, 0x4EA780u);
    ctx->pc = 0x4EA77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA778u;
    // 0x4ea77c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EA320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EA320u, 0x4EA778u, 0x4EA780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA780u;
label_4ea780:
    // 0x4ea780: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA780u;
    {
        const bool branch_taken_0x4ea780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA780u;
        // 0x4ea784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea780) {
            ctx->pc = 0x4EA798u;
            goto label_4ea798;
        }
    }
    ctx->pc = 0x4EA788u;
    // 0x4ea788: 0xc13a900  jal         func_4EA400
    ctx->pc = 0x4EA788u;
    SET_GPR_U32(ctx, 31, 0x4EA790u);
    ctx->pc = 0x4EA78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA788u;
    // 0x4ea78c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EA400u, 0x4EA788u, 0x4EA790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA790u;
label_4ea790:
    // 0x4ea790: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x4EA790u;
    {
        const bool branch_taken_0x4ea790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA790u;
        // 0x4ea794: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea790) {
            ctx->pc = 0x4EA8A8u;
            goto label_4ea8a8;
        }
    }
    ctx->pc = 0x4EA798u;
label_4ea798:
    // 0x4ea798: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ea798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ea79c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4ea79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4ea7a0: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4EA7A0u;
    {
        const bool branch_taken_0x4ea7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA7A0u;
        // 0x4ea7a4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea7a0) {
            ctx->pc = 0x4EA8A8u;
            goto label_4ea8a8;
        }
    }
    ctx->pc = 0x4EA7A8u;
    // 0x4ea7a8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4EA7A8u;
    SET_GPR_U32(ctx, 31, 0x4EA7B0u);
    ctx->pc = 0x4EA7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA7A8u;
    // 0x4ea7ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4EA7A8u, 0x4EA7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA7B0u;
label_4ea7b0:
    // 0x4ea7b0: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x4EA7B0u;
    {
        const bool branch_taken_0x4ea7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ea7b0) {
            ctx->pc = 0x4EA7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA7B0u;
            // 0x4ea7b4: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA884u;
            goto label_4ea884;
        }
    }
    ctx->pc = 0x4EA7B8u;
    // 0x4ea7b8: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4EA7B8u;
    SET_GPR_U32(ctx, 31, 0x4EA7C0u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4EA7B8u, 0x4EA7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA7C0u;
label_4ea7c0:
    // 0x4ea7c0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4ea7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ea7c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea7c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea7cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ea7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea7d0: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x4ea7d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4ea7d4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4ea7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ea7d8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4EA7D8u;
    SET_GPR_U32(ctx, 31, 0x4EA7E0u);
    ctx->pc = 0x4EA7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA7D8u;
    // 0x4ea7dc: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4EA7D8u, 0x4EA7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA7E0u;
label_4ea7e0:
    // 0x4ea7e0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4ea7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ea7e4: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4EA7E4u;
    SET_GPR_U32(ctx, 31, 0x4EA7ECu);
    ctx->pc = 0x4EA7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA7E4u;
    // 0x4ea7e8: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4EA7E4u, 0x4EA7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA7ECu;
label_4ea7ec:
    // 0x4ea7ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ea7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea7f0: 0xc14768e  jal         func_51DA38
    ctx->pc = 0x4EA7F0u;
    SET_GPR_U32(ctx, 31, 0x4EA7F8u);
    ctx->pc = 0x4EA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA7F0u;
    // 0x4ea7f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA38u, 0x4EA7F0u, 0x4EA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA7F8u;
label_4ea7f8:
    // 0x4ea7f8: 0x92230318  lbu         $v1, 0x318($s1)
    ctx->pc = 0x4ea7f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4ea7fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ea7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ea800: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4EA800u;
    {
        const bool branch_taken_0x4ea800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ea800) {
            ctx->pc = 0x4EA804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA800u;
            // 0x4ea804: 0x92220318  lbu         $v0, 0x318($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA838u;
            goto label_4ea838;
        }
    }
    ctx->pc = 0x4EA808u;
    // 0x4ea808: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4ea808u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4ea80c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4EA80Cu;
    {
        const bool branch_taken_0x4ea80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ea80c) {
            ctx->pc = 0x4EA810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA80Cu;
            // 0x4ea810: 0x92220318  lbu         $v0, 0x318($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA838u;
            goto label_4ea838;
        }
    }
    ctx->pc = 0x4EA814u;
    // 0x4ea814: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ea814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea818: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x4ea818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x4ea81c: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x4ea81cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ea820: 0x14640010  bne         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4EA820u;
    {
        const bool branch_taken_0x4ea820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4EA824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA820u;
        // 0x4ea824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea820) {
            ctx->pc = 0x4EA864u;
            goto label_4ea864;
        }
    }
    ctx->pc = 0x4EA828u;
    // 0x4ea828: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4EA828u;
    SET_GPR_U32(ctx, 31, 0x4EA830u);
    ctx->pc = 0x4EA82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA828u;
    // 0x4ea82c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4EA828u, 0x4EA830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA830u;
label_4ea830:
    // 0x4ea830: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4EA830u;
    {
        const bool branch_taken_0x4ea830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA830u;
        // 0x4ea834: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea830) {
            ctx->pc = 0x4EA894u;
            goto label_4ea894;
        }
    }
    ctx->pc = 0x4EA838u;
label_4ea838:
    // 0x4ea838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ea838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea83c: 0x50430015  beql        $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4EA83Cu;
    {
        const bool branch_taken_0x4ea83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4ea83c) {
            ctx->pc = 0x4EA840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA83Cu;
            // 0x4ea840: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA894u;
            goto label_4ea894;
        }
    }
    ctx->pc = 0x4EA844u;
    // 0x4ea844: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4ea844u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4ea848: 0x54430012  bnel        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4EA848u;
    {
        const bool branch_taken_0x4ea848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ea848) {
            ctx->pc = 0x4EA84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA848u;
            // 0x4ea84c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA894u;
            goto label_4ea894;
        }
    }
    ctx->pc = 0x4EA850u;
    // 0x4ea850: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ea850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea854: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x4ea854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x4ea858: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x4ea858u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ea85c: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA85Cu;
    {
        const bool branch_taken_0x4ea85c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4EA860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA85Cu;
        // 0x4ea860: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea85c) {
            ctx->pc = 0x4EA874u;
            goto label_4ea874;
        }
    }
    ctx->pc = 0x4EA864u;
label_4ea864:
    // 0x4ea864: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4EA864u;
    SET_GPR_U32(ctx, 31, 0x4EA86Cu);
    ctx->pc = 0x4EA868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA864u;
    // 0x4ea868: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4EA864u, 0x4EA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA86Cu;
label_4ea86c:
    // 0x4ea86c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4EA86Cu;
    {
        const bool branch_taken_0x4ea86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA86Cu;
        // 0x4ea870: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea86c) {
            ctx->pc = 0x4EA894u;
            goto label_4ea894;
        }
    }
    ctx->pc = 0x4EA874u;
label_4ea874:
    // 0x4ea874: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4EA874u;
    SET_GPR_U32(ctx, 31, 0x4EA87Cu);
    ctx->pc = 0x4EA878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA874u;
    // 0x4ea878: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4EA874u, 0x4EA87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA87Cu;
label_4ea87c:
    // 0x4ea87c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA87Cu;
    {
        const bool branch_taken_0x4ea87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA87Cu;
        // 0x4ea880: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea87c) {
            ctx->pc = 0x4EA894u;
            goto label_4ea894;
        }
    }
    ctx->pc = 0x4EA884u;
label_4ea884:
    // 0x4ea884: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4ea884u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4ea888: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EA888u;
    {
        const bool branch_taken_0x4ea888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA888u;
        // 0x4ea88c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea888) {
            ctx->pc = 0x4EA8A8u;
            goto label_4ea8a8;
        }
    }
    ctx->pc = 0x4EA890u;
    // 0x4ea890: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ea890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4ea894:
    // 0x4ea894: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4ea894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ea898: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4ea898u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea89c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ea89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ea8a0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4ea8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4ea8a4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4ea8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4ea8a8:
    // 0x4ea8a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ea8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ea8ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ea8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ea8b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ea8b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ea8b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ea8b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea8b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ea8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA8BCu;
        // 0x4ea8c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA8C4u;
    // 0x4ea8c4: 0x0  nop
    ctx->pc = 0x4ea8c4u;
    // NOP
    // 0x4ea8c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ea8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ea8cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ea8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ea8d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ea8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ea8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ea8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ea8d8: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x4EA8D8u;
    SET_GPR_U32(ctx, 31, 0x4EA8E0u);
    ctx->pc = 0x4EA8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA8D8u;
    // 0x4ea8dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x4EA8D8u, 0x4EA8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA8E0u;
label_4ea8e0:
    // 0x4ea8e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4ea8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ea8e4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EA8E4u;
    {
        const bool branch_taken_0x4ea8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EA8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA8E4u;
        // 0x4ea8e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea8e4) {
            ctx->pc = 0x4EA8F8u;
            goto label_4ea8f8;
        }
    }
    ctx->pc = 0x4EA8ECu;
    // 0x4ea8ec: 0xc1a0600  jal         func_681800
    ctx->pc = 0x4EA8ECu;
    SET_GPR_U32(ctx, 31, 0x4EA8F4u);
    ctx->pc = 0x4EA8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA8ECu;
    // 0x4ea8f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681800u, 0x4EA8ECu, 0x4EA8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA8F4u;
label_4ea8f4:
    // 0x4ea8f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ea8f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4ea8f8:
    // 0x4ea8f8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4ea8f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea8fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ea8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea900: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ea900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ea904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ea908: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA908u;
        // 0x4ea90c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA910u;
}
