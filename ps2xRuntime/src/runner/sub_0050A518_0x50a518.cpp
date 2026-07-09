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

// Function: sub_0050A518
// Address: 0x50a518 - 0x50aae0
void sub_0050A518_0x50a518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050A518_0x50a518");
#endif

    switch (ctx->pc) {
        case 0x50a54cu: goto label_50a54c;
        case 0x50a554u: goto label_50a554;
        case 0x50a55cu: goto label_50a55c;
        case 0x50a578u: goto label_50a578;
        case 0x50a58cu: goto label_50a58c;
        case 0x50a5b4u: goto label_50a5b4;
        case 0x50a5c0u: goto label_50a5c0;
        case 0x50a63cu: goto label_50a63c;
        case 0x50a644u: goto label_50a644;
        case 0x50a654u: goto label_50a654;
        case 0x50a6ecu: goto label_50a6ec;
        case 0x50a6f8u: goto label_50a6f8;
        case 0x50a734u: goto label_50a734;
        case 0x50a744u: goto label_50a744;
        case 0x50a7d4u: goto label_50a7d4;
        case 0x50a7fcu: goto label_50a7fc;
        case 0x50a830u: goto label_50a830;
        case 0x50a86cu: goto label_50a86c;
        case 0x50a8c0u: goto label_50a8c0;
        case 0x50a908u: goto label_50a908;
        case 0x50a91cu: goto label_50a91c;
        case 0x50a93cu: goto label_50a93c;
        case 0x50a948u: goto label_50a948;
        case 0x50a9c0u: goto label_50a9c0;
        case 0x50aa0cu: goto label_50aa0c;
        case 0x50aa1cu: goto label_50aa1c;
        case 0x50aa30u: goto label_50aa30;
        case 0x50aa60u: goto label_50aa60;
        case 0x50aa6cu: goto label_50aa6c;
        case 0x50aa74u: goto label_50aa74;
        case 0x50aa84u: goto label_50aa84;
        case 0x50aaacu: goto label_50aaac;
        default: break;
    }

    ctx->pc = 0x50a518u;

    // 0x50a518: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x50a518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x50a51c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x50a51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x50a520: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x50a520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x50a524: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x50a524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a528: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x50a528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x50a52c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x50a52cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a530: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x50a530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x50a534: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x50a534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x50a538: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x50a538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x50a53c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x50a53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x50a540: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x50a540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x50a544: 0xc147480  jal         func_51D200
    ctx->pc = 0x50A544u;
    SET_GPR_U32(ctx, 31, 0x50A54Cu);
    ctx->pc = 0x50A548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A544u;
    // 0x50a548: 0x26b301b0  addiu       $s3, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50A544u, 0x50A54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A54Cu;
label_50a54c:
    // 0x50a54c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x50A54Cu;
    SET_GPR_U32(ctx, 31, 0x50A554u);
    ctx->pc = 0x50A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A54Cu;
    // 0x50a550: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x50A54Cu, 0x50A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A554u;
label_50a554:
    // 0x50a554: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x50A554u;
    SET_GPR_U32(ctx, 31, 0x50A55Cu);
    ctx->pc = 0x50A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A554u;
    // 0x50a558: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x50A554u, 0x50A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A55Cu;
label_50a55c:
    // 0x50a55c: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x50a55cu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x50a560: 0xa2400016  sb          $zero, 0x16($s2)
    ctx->pc = 0x50a560u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x50a564: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x50A564u;
    {
        const bool branch_taken_0x50a564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x50A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A564u;
        // 0x50a568: 0x280b02d  daddu       $s6, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a564) {
            ctx->pc = 0x50A598u;
            goto label_50a598;
        }
    }
    ctx->pc = 0x50A56Cu;
    // 0x50a56c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50a56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a570: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x50A570u;
    SET_GPR_U32(ctx, 31, 0x50A578u);
    ctx->pc = 0x50A574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A570u;
    // 0x50a574: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x50A570u, 0x50A578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A578u;
label_50a578:
    // 0x50a578: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x50a578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50a57c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x50A57Cu;
    {
        const bool branch_taken_0x50a57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50a57c) {
            ctx->pc = 0x50A590u;
            goto label_50a590;
        }
    }
    ctx->pc = 0x50A584u;
    // 0x50a584: 0xc147494  jal         func_51D250
    ctx->pc = 0x50A584u;
    SET_GPR_U32(ctx, 31, 0x50A58Cu);
    ctx->pc = 0x50A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A584u;
    // 0x50a588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x50A584u, 0x50A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A58Cu;
label_50a58c:
    // 0x50a58c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50a58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50a590:
    // 0x50a590: 0x120000c9  beqz        $s0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x50A590u;
    {
        const bool branch_taken_0x50a590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x50a590) {
            ctx->pc = 0x50A8B8u;
            goto label_50a8b8;
        }
    }
    ctx->pc = 0x50A598u;
label_50a598:
    // 0x50a598: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x50a598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50a59c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x50a59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50a5a0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x50a5a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x50a5a4: 0x14430056  bne         $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x50A5A4u;
    {
        const bool branch_taken_0x50a5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A5A4u;
        // 0x50a5a8: 0x261101b0  addiu       $s1, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a5a4) {
            ctx->pc = 0x50A700u;
            goto label_50a700;
        }
    }
    ctx->pc = 0x50A5ACu;
    // 0x50a5ac: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x50A5ACu;
    SET_GPR_U32(ctx, 31, 0x50A5B4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x50A5ACu, 0x50A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A5B4u;
label_50a5b4:
    // 0x50a5b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50a5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a5b8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x50A5B8u;
    SET_GPR_U32(ctx, 31, 0x50A5C0u);
    ctx->pc = 0x50A5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A5B8u;
    // 0x50a5bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x50A5B8u, 0x50A5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A5C0u;
label_50a5c0:
    // 0x50a5c0: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x50a5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50a5c4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x50a5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a5c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50a5c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50a5cc: 0x0  nop
    ctx->pc = 0x50a5ccu;
    // NOP
    // 0x50a5d0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x50A5D0u;
    {
        const bool branch_taken_0x50a5d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50a5d0) {
            ctx->pc = 0x50A5E8u;
            goto label_50a5e8;
        }
    }
    ctx->pc = 0x50A5D8u;
    // 0x50a5d8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50a5d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50a5dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a5dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a5e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x50A5E0u;
    {
        const bool branch_taken_0x50a5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A5E0u;
        // 0x50a5e4: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a5e0) {
            ctx->pc = 0x50A5F8u;
            goto label_50a5f8;
        }
    }
    ctx->pc = 0x50A5E8u;
label_50a5e8:
    // 0x50a5e8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50a5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50a5ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a5ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a5f0: 0x0  nop
    ctx->pc = 0x50a5f0u;
    // NOP
    // 0x50a5f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x50a5f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_50a5f8:
    // 0x50a5f8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x50a5f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x50a5fc: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x50a5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50a600: 0x3c01c1c5  lui         $at, 0xC1C5
    ctx->pc = 0x50a600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49605 << 16));
    // 0x50a604: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x50a604u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50a608: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a60c: 0x0  nop
    ctx->pc = 0x50a60cu;
    // NOP
    // 0x50a610: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x50a610u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50a614: 0x0  nop
    ctx->pc = 0x50a614u;
    // NOP
    // 0x50a618: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x50A618u;
    {
        const bool branch_taken_0x50a618 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50a618) {
            ctx->pc = 0x50A634u;
            goto label_50a634;
        }
    }
    ctx->pc = 0x50A620u;
    // 0x50a620: 0x3c0141c5  lui         $at, 0x41C5
    ctx->pc = 0x50a620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16837 << 16));
    // 0x50a624: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x50a624u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50a628: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a62c: 0x0  nop
    ctx->pc = 0x50a62cu;
    // NOP
    // 0x50a630: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x50a630u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_50a634:
    // 0x50a634: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x50A634u;
    SET_GPR_U32(ctx, 31, 0x50A63Cu);
    ctx->pc = 0x50A638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A634u;
    // 0x50a638: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50A634u, 0x50A63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A63Cu;
label_50a63c:
    // 0x50a63c: 0xc18a838  jal         func_62A0E0
    ctx->pc = 0x50A63Cu;
    SET_GPR_U32(ctx, 31, 0x50A644u);
    ctx->pc = 0x50A640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A63Cu;
    // 0x50a640: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E0u, 0x50A63Cu, 0x50A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A644u;
label_50a644:
    // 0x50a644: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x50a644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x50a648: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50a648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a64c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x50A64Cu;
    SET_GPR_U32(ctx, 31, 0x50A654u);
    ctx->pc = 0x50A650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A64Cu;
    // 0x50a650: 0x90650004  lbu         $a1, 0x4($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x50A64Cu, 0x50A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A654u;
label_50a654:
    // 0x50a654: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x50a654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50a658: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x50a658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a65c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50a65cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50a660: 0x0  nop
    ctx->pc = 0x50a660u;
    // NOP
    // 0x50a664: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x50A664u;
    {
        const bool branch_taken_0x50a664 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50a664) {
            ctx->pc = 0x50A668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A664u;
            // 0x50a668: 0xc6620004  lwc1        $f2, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A680u;
            goto label_50a680;
        }
    }
    ctx->pc = 0x50A66Cu;
    // 0x50a66c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x50a66cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x50a670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a674: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x50a674u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a678: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x50A678u;
    {
        const bool branch_taken_0x50a678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A678u;
        // 0x50a67c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a678) {
            ctx->pc = 0x50A6D8u;
            goto label_50a6d8;
        }
    }
    ctx->pc = 0x50A680u;
label_50a680:
    // 0x50a680: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x50a680u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50a684: 0x0  nop
    ctx->pc = 0x50a684u;
    // NOP
    // 0x50a688: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x50A688u;
    {
        const bool branch_taken_0x50a688 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50A68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A688u;
        // 0x50a68c: 0x3c03003f  lui         $v1, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a688) {
            ctx->pc = 0x50A6C8u;
            goto label_50a6c8;
        }
    }
    ctx->pc = 0x50A690u;
    // 0x50a690: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50a690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50a694: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50a694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50a698: 0x3c04ffdf  lui         $a0, 0xFFDF
    ctx->pc = 0x50a698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65503 << 16));
    // 0x50a69c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50a69cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50a6a0: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x50a6a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x50a6a4: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x50a6a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x50a6a8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x50a6a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x50a6ac: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x50a6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x50a6b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x50a6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x50a6b4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x50a6b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x50a6b8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x50A6B8u;
    {
        const bool branch_taken_0x50a6b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A6B8u;
        // 0x50a6bc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a6b8) {
            ctx->pc = 0x50A6E0u;
            goto label_50a6e0;
        }
    }
    ctx->pc = 0x50A6C0u;
    // 0x50a6c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x50A6C0u;
    {
        const bool branch_taken_0x50a6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A6C0u;
        // 0x50a6c4: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a6c0) {
            ctx->pc = 0x50A6D8u;
            goto label_50a6d8;
        }
    }
    ctx->pc = 0x50A6C8u;
label_50a6c8:
    // 0x50a6c8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50a6c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50a6cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a6ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a6d0: 0x0  nop
    ctx->pc = 0x50a6d0u;
    // NOP
    // 0x50a6d4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x50a6d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_50a6d8:
    // 0x50a6d8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x50a6d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x50a6dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x50a6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_50a6e0:
    // 0x50a6e0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x50a6e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a6e4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50A6E4u;
    SET_GPR_U32(ctx, 31, 0x50A6ECu);
    ctx->pc = 0x50A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A6E4u;
    // 0x50a6e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50A6E4u, 0x50A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A6ECu;
label_50a6ec:
    // 0x50a6ec: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50a6ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50a6f0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50A6F0u;
    SET_GPR_U32(ctx, 31, 0x50A6F8u);
    ctx->pc = 0x50A6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A6F0u;
    // 0x50a6f4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50A6F0u, 0x50A6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A6F8u;
label_50a6f8:
    // 0x50a6f8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x50A6F8u;
    {
        const bool branch_taken_0x50a6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A6F8u;
        // 0x50a6fc: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a6f8) {
            ctx->pc = 0x50A758u;
            goto label_50a758;
        }
    }
    ctx->pc = 0x50A700u;
label_50a700:
    // 0x50a700: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x50a700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x50a704: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50a704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50a708: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50a708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50a70c: 0x3c04ffe0  lui         $a0, 0xFFE0
    ctx->pc = 0x50a70cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65504 << 16));
    // 0x50a710: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x50a710u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x50a714: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x50a714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x50a718: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x50a718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x50a71c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x50a71cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x50a720: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x50A720u;
    {
        const bool branch_taken_0x50a720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A720u;
        // 0x50a724: 0xae450004  sw          $a1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a720) {
            ctx->pc = 0x50A758u;
            goto label_50a758;
        }
    }
    ctx->pc = 0x50A728u;
    // 0x50a728: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x50a728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a72c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50A72Cu;
    SET_GPR_U32(ctx, 31, 0x50A734u);
    ctx->pc = 0x50A730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A72Cu;
    // 0x50a730: 0x3c050020  lui         $a1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50A72Cu, 0x50A734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A734u;
label_50a734:
    // 0x50a734: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x50a734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50a738: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50a738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a73c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50A73Cu;
    SET_GPR_U32(ctx, 31, 0x50A744u);
    ctx->pc = 0x50A740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A73Cu;
    // 0x50a740: 0x3c050060  lui         $a1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50A73Cu, 0x50A744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A744u;
label_50a744:
    // 0x50a744: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x50a744u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50a748: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50A748u;
    {
        const bool branch_taken_0x50a748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A748u;
        // 0x50a74c: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a748) {
            ctx->pc = 0x50A754u;
            goto label_50a754;
        }
    }
    ctx->pc = 0x50A750u;
    // 0x50a750: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x50a750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_50a754:
    // 0x50a754: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x50a754u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_50a758:
    // 0x50a758: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x50a758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50a75c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50a75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50a760: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50a760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50a764: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x50a764u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x50a768: 0xae440004  sw          $a0, 0x4($s2)
    ctx->pc = 0x50a768u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
    // 0x50a76c: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x50a76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50a770: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x50a770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a774: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50a774u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50a778: 0x0  nop
    ctx->pc = 0x50a778u;
    // NOP
    // 0x50a77c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x50A77Cu;
    {
        const bool branch_taken_0x50a77c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x50A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A77Cu;
        // 0x50a780: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a77c) {
            ctx->pc = 0x50A7ACu;
            goto label_50a7ac;
        }
    }
    ctx->pc = 0x50A784u;
    // 0x50a784: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x50a784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a788: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x50a788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50a78c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x50a78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x50a790: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50a790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50a794: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50a794u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50a798: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50a798u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50a79c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x50a79cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50a7a0: 0x0  nop
    ctx->pc = 0x50a7a0u;
    // NOP
    // 0x50a7a4: 0x4502002b  bc1fl       . + 4 + (0x2B << 2)
    ctx->pc = 0x50A7A4u;
    {
        const bool branch_taken_0x50a7a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50a7a4) {
            ctx->pc = 0x50A7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A7A4u;
            // 0x50a7a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A854u;
            goto label_50a854;
        }
    }
    ctx->pc = 0x50A7ACu;
label_50a7ac:
    // 0x50a7ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50a7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50a7b0: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x50a7b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x50a7b4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x50A7B4u;
    {
        const bool branch_taken_0x50a7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A7B4u;
        // 0x50a7b8: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a7b4) {
            ctx->pc = 0x50A81Cu;
            goto label_50a81c;
        }
    }
    ctx->pc = 0x50A7BCu;
    // 0x50a7bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50a7bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50a7c0: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x50a7c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x50a7c4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50A7C4u;
    {
        const bool branch_taken_0x50a7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50a7c4) {
            ctx->pc = 0x50A7F4u;
            goto label_50a7f4;
        }
    }
    ctx->pc = 0x50A7CCu;
    // 0x50a7cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50A7CCu;
    SET_GPR_U32(ctx, 31, 0x50A7D4u);
    ctx->pc = 0x50A7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A7CCu;
    // 0x50a7d0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50A7CCu, 0x50A7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A7D4u;
label_50a7d4:
    // 0x50a7d4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x50a7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50a7d8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x50a7d8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x50a7dc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x50A7DCu;
    {
        const bool branch_taken_0x50a7dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x50a7dc) {
            ctx->pc = 0x50A7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A7DCu;
            // 0x50a7e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A7E4u;
            goto label_50a7e4;
        }
    }
    ctx->pc = 0x50A7E4u;
label_50a7e4:
    // 0x50a7e4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x50a7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50a7e8: 0x1012  mflo        $v0
    ctx->pc = 0x50a7e8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x50a7ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x50A7ECu;
    {
        const bool branch_taken_0x50a7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A7ECu;
        // 0x50a7f0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a7ec) {
            ctx->pc = 0x50A818u;
            goto label_50a818;
        }
    }
    ctx->pc = 0x50A7F4u;
label_50a7f4:
    // 0x50a7f4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50A7F4u;
    SET_GPR_U32(ctx, 31, 0x50A7FCu);
    ctx->pc = 0x50A7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A7F4u;
    // 0x50a7f8: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50A7F4u, 0x50A7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A7FCu;
label_50a7fc:
    // 0x50a7fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x50a7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50a800: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x50a800u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x50a804: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x50A804u;
    {
        const bool branch_taken_0x50a804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x50a804) {
            ctx->pc = 0x50A808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A804u;
            // 0x50a808: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A80Cu;
            goto label_50a80c;
        }
    }
    ctx->pc = 0x50A80Cu;
label_50a80c:
    // 0x50a80c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x50a80cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50a810: 0x1012  mflo        $v0
    ctx->pc = 0x50a810u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x50a814: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x50a814u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_50a818:
    // 0x50a818: 0xae440004  sw          $a0, 0x4($s2)
    ctx->pc = 0x50a818u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
label_50a81c:
    // 0x50a81c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50a81cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50a820: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50a824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a828: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50A828u;
    SET_GPR_U32(ctx, 31, 0x50A830u);
    ctx->pc = 0x50A82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A828u;
    // 0x50a82c: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50A828u, 0x50A830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A830u;
label_50a830:
    // 0x50a830: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50A830u;
    {
        const bool branch_taken_0x50a830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A830u;
        // 0x50a834: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a830) {
            ctx->pc = 0x50A864u;
            goto label_50a864;
        }
    }
    ctx->pc = 0x50A838u;
    // 0x50a838: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x50A838u;
    {
        const bool branch_taken_0x50a838 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x50a838) {
            ctx->pc = 0x50A864u;
            goto label_50a864;
        }
    }
    ctx->pc = 0x50A840u;
    // 0x50a840: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x50a840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x50a844: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50a844u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50a848: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a84c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x50A84Cu;
    {
        const bool branch_taken_0x50a84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A84Cu;
        // 0x50a850: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a84c) {
            ctx->pc = 0x50A864u;
            goto label_50a864;
        }
    }
    ctx->pc = 0x50A854u;
label_50a854:
    // 0x50a854: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50a854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50a858: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a85c: 0x0  nop
    ctx->pc = 0x50a85cu;
    // NOP
    // 0x50a860: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x50a860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_50a864:
    // 0x50a864: 0xc142ab8  jal         func_50AAE0
    ctx->pc = 0x50A864u;
    SET_GPR_U32(ctx, 31, 0x50A86Cu);
    ctx->pc = 0x50A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A864u;
    // 0x50a868: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50AAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50AAE0u, 0x50A864u, 0x50A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A86Cu;
label_50a86c:
    // 0x50a86c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x50a86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50a870: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50a870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50a874: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50a874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50a878: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x50a878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x50a87c: 0x1280008b  beqz        $s4, . + 4 + (0x8B << 2)
    ctx->pc = 0x50A87Cu;
    {
        const bool branch_taken_0x50a87c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A87Cu;
        // 0x50a880: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a87c) {
            ctx->pc = 0x50AAACu;
            goto label_50aaac;
        }
    }
    ctx->pc = 0x50A884u;
    // 0x50a884: 0x12c00089  beqz        $s6, . + 4 + (0x89 << 2)
    ctx->pc = 0x50A884u;
    {
        const bool branch_taken_0x50a884 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A884u;
        // 0x50a888: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a884) {
            ctx->pc = 0x50AAACu;
            goto label_50aaac;
        }
    }
    ctx->pc = 0x50A88Cu;
    // 0x50a88c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50a88cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50a890: 0x50400087  beql        $v0, $zero, . + 4 + (0x87 << 2)
    ctx->pc = 0x50A890u;
    {
        const bool branch_taken_0x50a890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50a890) {
            ctx->pc = 0x50A894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A890u;
            // 0x50a894: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50AAB0u;
            goto label_50aab0;
        }
    }
    ctx->pc = 0x50A898u;
    // 0x50a898: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x50a898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50a89c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x50a89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a8a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50a8a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50a8a4: 0x0  nop
    ctx->pc = 0x50a8a4u;
    // NOP
    // 0x50a8a8: 0x45010081  bc1t        . + 4 + (0x81 << 2)
    ctx->pc = 0x50A8A8u;
    {
        const bool branch_taken_0x50a8a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x50A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A8A8u;
        // 0x50a8ac: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a8a8) {
            ctx->pc = 0x50AAB0u;
            goto label_50aab0;
        }
    }
    ctx->pc = 0x50A8B0u;
    // 0x50a8b0: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x50A8B0u;
    {
        const bool branch_taken_0x50a8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A8B0u;
        // 0x50a8b4: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a8b0) {
            ctx->pc = 0x50AAB0u;
            goto label_50aab0;
        }
    }
    ctx->pc = 0x50A8B8u;
label_50a8b8:
    // 0x50a8b8: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x50A8B8u;
    SET_GPR_U32(ctx, 31, 0x50A8C0u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x50A8B8u, 0x50A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A8C0u;
label_50a8c0:
    // 0x50a8c0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50A8C0u;
    {
        const bool branch_taken_0x50a8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A8C0u;
        // 0x50a8c4: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a8c0) {
            ctx->pc = 0x50A8F0u;
            goto label_50a8f0;
        }
    }
    ctx->pc = 0x50A8C8u;
    // 0x50a8c8: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x50a8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x50a8cc: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x50a8ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x50a8d0: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x50a8d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x50a8d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50a8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50a8d8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x50a8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x50a8dc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x50a8dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x50a8e0: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x50a8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a8e4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x50a8e4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x50a8e8: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x50A8E8u;
    {
        const bool branch_taken_0x50a8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A8E8u;
        // 0x50a8ec: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a8e8) {
            ctx->pc = 0x50AAA0u;
            goto label_50aaa0;
        }
    }
    ctx->pc = 0x50A8F0u;
label_50a8f0:
    // 0x50a8f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50a8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50a8f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a8f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a8f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50a8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a8fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50a8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a900: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x50A900u;
    SET_GPR_U32(ctx, 31, 0x50A908u);
    ctx->pc = 0x50A904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A900u;
    // 0x50a904: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x50A900u, 0x50A908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A908u;
label_50a908:
    // 0x50a908: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x50A908u;
    {
        const bool branch_taken_0x50a908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A908u;
        // 0x50a90c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a908) {
            ctx->pc = 0x50A934u;
            goto label_50a934;
        }
    }
    ctx->pc = 0x50A910u;
    // 0x50a910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50a910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a914: 0xc14750a  jal         func_51D428
    ctx->pc = 0x50A914u;
    SET_GPR_U32(ctx, 31, 0x50A91Cu);
    ctx->pc = 0x50A918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A914u;
    // 0x50a918: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x50A914u, 0x50A91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A91Cu;
label_50a91c:
    // 0x50a91c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x50a91cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a920: 0x0  nop
    ctx->pc = 0x50a920u;
    // NOP
    // 0x50a924: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x50a924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x50a928: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x50a928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x50a92c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x50A92Cu;
    {
        const bool branch_taken_0x50a92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A92Cu;
        // 0x50a930: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a92c) {
            ctx->pc = 0x50A968u;
            goto label_50a968;
        }
    }
    ctx->pc = 0x50A934u;
label_50a934:
    // 0x50a934: 0xc147552  jal         func_51D548
    ctx->pc = 0x50A934u;
    SET_GPR_U32(ctx, 31, 0x50A93Cu);
    ctx->pc = 0x50A938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A934u;
    // 0x50a938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x50A934u, 0x50A93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A93Cu;
label_50a93c:
    // 0x50a93c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50a93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a940: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x50A940u;
    SET_GPR_U32(ctx, 31, 0x50A948u);
    ctx->pc = 0x50A944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A940u;
    // 0x50a944: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x50A940u, 0x50A948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A948u;
label_50a948:
    // 0x50a948: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x50a948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x50a94c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x50A94Cu;
    {
        const bool branch_taken_0x50a94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50a94c) {
            ctx->pc = 0x50A968u;
            goto label_50a968;
        }
    }
    ctx->pc = 0x50A954u;
    // 0x50a954: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x50a954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x50a958: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x50a958u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x50a95c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a95cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a960: 0x0  nop
    ctx->pc = 0x50a960u;
    // NOP
    // 0x50a964: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x50a964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_50a968:
    // 0x50a968: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x50A968u;
    {
        const bool branch_taken_0x50a968 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A968u;
        // 0x50a96c: 0xc7a10028  lwc1        $f1, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a968) {
            ctx->pc = 0x50A9B4u;
            goto label_50a9b4;
        }
    }
    ctx->pc = 0x50A970u;
    // 0x50a970: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x50a970u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a974: 0x0  nop
    ctx->pc = 0x50a974u;
    // NOP
    // 0x50a978: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50a978u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50a97c: 0x0  nop
    ctx->pc = 0x50a97cu;
    // NOP
    // 0x50a980: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x50A980u;
    {
        const bool branch_taken_0x50a980 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A980u;
        // 0x50a984: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a980) {
            ctx->pc = 0x50A9B4u;
            goto label_50a9b4;
        }
    }
    ctx->pc = 0x50A988u;
    // 0x50a988: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x50a988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50a98c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x50a98cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x50a990: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x50a990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50a994: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x50a994u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x50a998: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50a998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50a99c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50a99cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50a9a0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x50a9a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x50a9a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50a9a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50a9a8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x50a9a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x50a9ac: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x50A9ACu;
    {
        const bool branch_taken_0x50a9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A9ACu;
        // 0x50a9b0: 0x46020840  add.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a9ac) {
            ctx->pc = 0x50AA48u;
            goto label_50aa48;
        }
    }
    ctx->pc = 0x50A9B4u;
label_50a9b4:
    // 0x50a9b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50a9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a9b8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x50A9B8u;
    SET_GPR_U32(ctx, 31, 0x50A9C0u);
    ctx->pc = 0x50A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A9B8u;
    // 0x50a9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x50A9B8u, 0x50A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A9C0u;
label_50a9c0:
    // 0x50a9c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x50a9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x50a9c4: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x50A9C4u;
    {
        const bool branch_taken_0x50a9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A9C4u;
        // 0x50a9c8: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a9c4) {
            ctx->pc = 0x50A9FCu;
            goto label_50a9fc;
        }
    }
    ctx->pc = 0x50A9CCu;
    // 0x50a9cc: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x50a9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50a9d0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x50a9d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x50a9d4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x50a9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a9d8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x50a9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50a9dc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x50a9dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x50a9e0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50a9e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50a9e4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50a9e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50a9e8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x50a9e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x50a9ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50a9ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50a9f0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x50a9f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x50a9f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x50A9F4u;
    {
        const bool branch_taken_0x50a9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A9F4u;
        // 0x50a9f8: 0x46020840  add.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a9f4) {
            ctx->pc = 0x50AA48u;
            goto label_50aa48;
        }
    }
    ctx->pc = 0x50A9FCu;
label_50a9fc:
    // 0x50a9fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x50a9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50aa00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50aa00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50aa04: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50AA04u;
    SET_GPR_U32(ctx, 31, 0x50AA0Cu);
    ctx->pc = 0x50AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AA04u;
    // 0x50aa08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50AA04u, 0x50AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AA0Cu;
label_50aa0c:
    // 0x50aa0c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x50aa0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50aa10: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50aa10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50aa14: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50AA14u;
    SET_GPR_U32(ctx, 31, 0x50AA1Cu);
    ctx->pc = 0x50AA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AA14u;
    // 0x50aa18: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50AA14u, 0x50AA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AA1Cu;
label_50aa1c:
    // 0x50aa1c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x50aa1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x50aa20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x50aa20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x50aa24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50aa24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50aa28: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x50AA28u;
    SET_GPR_U32(ctx, 31, 0x50AA30u);
    ctx->pc = 0x50AA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AA28u;
    // 0x50aa2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x50AA28u, 0x50AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AA30u;
label_50aa30:
    // 0x50aa30: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x50aa30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50aa34: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x50aa34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50aa38: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x50aa38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50aa3c: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x50aa3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x50aa40: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x50aa40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x50aa44: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x50aa44u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
label_50aa48:
    // 0x50aa48: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x50aa48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x50aa4c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x50aa4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x50aa50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x50aa50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50aa54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50aa54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50aa58: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50AA58u;
    SET_GPR_U32(ctx, 31, 0x50AA60u);
    ctx->pc = 0x50AA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AA58u;
    // 0x50aa5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50AA58u, 0x50AA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AA60u;
label_50aa60:
    // 0x50aa60: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50aa60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50aa64: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50AA64u;
    SET_GPR_U32(ctx, 31, 0x50AA6Cu);
    ctx->pc = 0x50AA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AA64u;
    // 0x50aa68: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50AA64u, 0x50AA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AA6Cu;
label_50aa6c:
    // 0x50aa6c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x50AA6Cu;
    SET_GPR_U32(ctx, 31, 0x50AA74u);
    ctx->pc = 0x50AA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AA6Cu;
    // 0x50aa70: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x50AA6Cu, 0x50AA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AA74u;
label_50aa74:
    // 0x50aa74: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50AA74u;
    {
        const bool branch_taken_0x50aa74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AA74u;
        // 0x50aa78: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50aa74) {
            ctx->pc = 0x50AAA4u;
            goto label_50aaa4;
        }
    }
    ctx->pc = 0x50AA7Cu;
    // 0x50aa7c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x50AA7Cu;
    SET_GPR_U32(ctx, 31, 0x50AA84u);
    ctx->pc = 0x50AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AA7Cu;
    // 0x50aa80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x50AA7Cu, 0x50AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AA84u;
label_50aa84:
    // 0x50aa84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50aa84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50aa88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50aa88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50aa8c: 0x0  nop
    ctx->pc = 0x50aa8cu;
    // NOP
    // 0x50aa90: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50aa90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50aa94: 0x0  nop
    ctx->pc = 0x50aa94u;
    // NOP
    // 0x50aa98: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x50AA98u;
    {
        const bool branch_taken_0x50aa98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50aa98) {
            ctx->pc = 0x50AA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50AA98u;
            // 0x50aa9c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50AAA0u;
            goto label_50aaa0;
        }
    }
    ctx->pc = 0x50AAA0u;
label_50aaa0:
    // 0x50aaa0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x50aaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_50aaa4:
    // 0x50aaa4: 0xc142ab8  jal         func_50AAE0
    ctx->pc = 0x50AAA4u;
    SET_GPR_U32(ctx, 31, 0x50AAACu);
    ctx->pc = 0x50AAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AAA4u;
    // 0x50aaa8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50AAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50AAE0u, 0x50AAA4u, 0x50AAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AAACu;
label_50aaac:
    // 0x50aaac: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x50aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_50aab0:
    // 0x50aab0: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x50aab0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x50aab4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x50aab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50aab8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x50aab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50aabc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x50aabcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50aac0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x50aac0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50aac4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x50aac4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50aac8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x50aac8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50aacc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x50aaccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50aad0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x50aad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50aad4: 0x3e00008  jr          $ra
    ctx->pc = 0x50AAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AAD4u;
        // 0x50aad8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50AAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50AADCu;
    // 0x50aadc: 0x0  nop
    ctx->pc = 0x50aadcu;
    // NOP
}
