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

// Function: FUN_004ba560
// Address: 0x4ba560 - 0x4ba980
void FUN_004ba560_0x4ba560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ba560_0x4ba560");
#endif

    switch (ctx->pc) {
        case 0x4ba59cu: goto label_4ba59c;
        case 0x4ba5e4u: goto label_4ba5e4;
        case 0x4ba5f4u: goto label_4ba5f4;
        case 0x4ba6c8u: goto label_4ba6c8;
        case 0x4ba6e0u: goto label_4ba6e0;
        case 0x4ba6f8u: goto label_4ba6f8;
        case 0x4ba70cu: goto label_4ba70c;
        case 0x4ba754u: goto label_4ba754;
        case 0x4ba79cu: goto label_4ba79c;
        case 0x4ba7bcu: goto label_4ba7bc;
        case 0x4ba7dcu: goto label_4ba7dc;
        case 0x4ba800u: goto label_4ba800;
        case 0x4ba810u: goto label_4ba810;
        case 0x4ba82cu: goto label_4ba82c;
        case 0x4ba88cu: goto label_4ba88c;
        case 0x4ba898u: goto label_4ba898;
        case 0x4ba8b8u: goto label_4ba8b8;
        case 0x4ba8f0u: goto label_4ba8f0;
        case 0x4ba924u: goto label_4ba924;
        case 0x4ba944u: goto label_4ba944;
        default: break;
    }

    ctx->pc = 0x4ba560u;

    // 0x4ba560: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ba560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ba564: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4ba564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ba568: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ba568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba56c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ba56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ba570: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ba570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba574: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ba574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ba578: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ba578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ba57c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x4ba57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ba580: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ba580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ba584: 0x26130150  addiu       $s3, $s0, 0x150
    ctx->pc = 0x4ba584u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4ba588: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4ba588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4ba58c: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4ba58cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4ba590: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4ba590u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4ba594: 0xc12e8c6  jal         func_4BA318
    ctx->pc = 0x4BA594u;
    SET_GPR_U32(ctx, 31, 0x4BA59Cu);
    ctx->pc = 0x4BA598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA594u;
    // 0x4ba598: 0x96070150  lhu         $a3, 0x150($s0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BA318u, 0x4BA594u, 0x4BA59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA59Cu;
label_4ba59c:
    // 0x4ba59c: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x4ba59cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4ba5a0: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4ba5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4ba5a4: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x4ba5a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4ba5a8: 0x106000ea  beqz        $v1, . + 4 + (0xEA << 2)
    ctx->pc = 0x4BA5A8u;
    {
        const bool branch_taken_0x4ba5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA5A8u;
        // 0x4ba5ac: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba5a8) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA5B0u;
    // 0x4ba5b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4ba5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4ba5b4: 0x24420540  addiu       $v0, $v0, 0x540
    ctx->pc = 0x4ba5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1344));
    // 0x4ba5b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ba5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ba5bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4ba5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ba5c0: 0x800008  jr          $a0
    ctx->pc = 0x4BA5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4BA5C8u: goto label_4ba5c8;
            case 0x4BA760u: goto label_4ba760;
            case 0x4BA7D0u: goto label_4ba7d0;
            case 0x4BA858u: goto label_4ba858;
            case 0x4BA8FCu: goto label_4ba8fc;
            case 0x4BA954u: goto label_4ba954;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA5C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4BA5C8u;
label_4ba5c8:
    // 0x4ba5c8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba5cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ba5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba5d0: 0x8e0601c8  lw          $a2, 0x1C8($s0)
    ctx->pc = 0x4ba5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ba5d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ba5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba5d8: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4ba5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4ba5dc: 0xc152c1a  jal         func_54B068
    ctx->pc = 0x4BA5DCu;
    SET_GPR_U32(ctx, 31, 0x4BA5E4u);
    ctx->pc = 0x4BA5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA5DCu;
    // 0x4ba5e0: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B068u, 0x4BA5DCu, 0x4BA5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA5E4u;
label_4ba5e4:
    // 0x4ba5e4: 0x504000dc  beql        $v0, $zero, . + 4 + (0xDC << 2)
    ctx->pc = 0x4BA5E4u;
    {
        const bool branch_taken_0x4ba5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba5e4) {
            ctx->pc = 0x4BA5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA5E4u;
            // 0x4ba5e8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA958u;
            goto label_4ba958;
        }
    }
    ctx->pc = 0x4BA5ECu;
    // 0x4ba5ec: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BA5ECu;
    SET_GPR_U32(ctx, 31, 0x4BA5F4u);
    ctx->pc = 0x4BA5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA5ECu;
    // 0x4ba5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BA5ECu, 0x4BA5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA5F4u;
label_4ba5f4:
    // 0x4ba5f4: 0x8e0601c8  lw          $a2, 0x1C8($s0)
    ctx->pc = 0x4ba5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ba5f8: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4ba5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4ba5fc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4ba5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ba600: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4ba600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4ba604: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x4ba604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x4ba608: 0x3c0300fb  lui         $v1, 0xFB
    ctx->pc = 0x4ba608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)251 << 16));
    // 0x4ba60c: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x4ba60cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x4ba610: 0x3442dddd  ori         $v0, $v0, 0xDDDD
    ctx->pc = 0x4ba610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56797);
    // 0x4ba614: 0x858824  and         $s1, $a0, $a1
    ctx->pc = 0x4ba614u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x4ba618: 0x3463bbba  ori         $v1, $v1, 0xBBBA
    ctx->pc = 0x4ba618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48058);
    // 0x4ba61c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4ba61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4ba620: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4ba620u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4ba624: 0x54600044  bnel        $v1, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x4BA624u;
    {
        const bool branch_taken_0x4ba624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ba624) {
            ctx->pc = 0x4BA628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA624u;
            // 0x4ba628: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA738u;
            goto label_4ba738;
        }
    }
    ctx->pc = 0x4BA62Cu;
    // 0x4ba62c: 0x8e030328  lw          $v1, 0x328($s0)
    ctx->pc = 0x4ba62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba630: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4ba630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4ba634: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4ba634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4ba638: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BA638u;
    {
        const bool branch_taken_0x4ba638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA638u;
        // 0x4ba63c: 0xac660008  sw          $a2, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba638) {
            ctx->pc = 0x4BA680u;
            goto label_4ba680;
        }
    }
    ctx->pc = 0x4BA640u;
    // 0x4ba640: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x4ba640u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ba644: 0x0  nop
    ctx->pc = 0x4ba644u;
    // NOP
    // 0x4ba648: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ba648u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ba64c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x4ba64cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x4ba650: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ba650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ba654: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x4ba654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x4ba658: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba65c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ba65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ba660: 0x3c013c30  lui         $at, 0x3C30
    ctx->pc = 0x4ba660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15408 << 16));
    // 0x4ba664: 0x34218381  ori         $at, $at, 0x8381
    ctx->pc = 0x4ba664u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)33665);
    // 0x4ba668: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ba668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ba66c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4ba66cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4ba670: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4ba670u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ba674: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ba674u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ba678: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4BA678u;
    {
        const bool branch_taken_0x4ba678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA678u;
        // 0x4ba67c: 0x46030502  mul.s       $f20, $f0, $f3 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba678) {
            ctx->pc = 0x4BA6A4u;
            goto label_4ba6a4;
        }
    }
    ctx->pc = 0x4BA680u;
label_4ba680:
    // 0x4ba680: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x4ba680u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ba684: 0x0  nop
    ctx->pc = 0x4ba684u;
    // NOP
    // 0x4ba688: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ba688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ba68c: 0x3c013479  lui         $at, 0x3479
    ctx->pc = 0x4ba68cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13433 << 16));
    // 0x4ba690: 0x3421c190  ori         $at, $at, 0xC190
    ctx->pc = 0x4ba690u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49552);
    // 0x4ba694: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba698: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4ba698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ba69c: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4ba69cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ba6a0: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x4ba6a0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_4ba6a4:
    // 0x4ba6a4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ba6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ba6a8: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x4ba6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ba6ac: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba6acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba6b0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba6b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba6b4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4ba6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ba6b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba6b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba6bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba6bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba6c0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA6C0u;
    SET_GPR_U32(ctx, 31, 0x4BA6C8u);
    ctx->pc = 0x4BA6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA6C0u;
    // 0x4ba6c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA6C0u, 0x4BA6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA6C8u;
label_4ba6c8:
    // 0x4ba6c8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4ba6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ba6cc: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x4ba6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ba6d0: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba6d4: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4ba6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba6d8: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4BA6D8u;
    SET_GPR_U32(ctx, 31, 0x4BA6E0u);
    ctx->pc = 0x4BA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA6D8u;
    // 0x4ba6dc: 0x8e05032c  lw          $a1, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4BA6D8u, 0x4BA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA6E0u;
label_4ba6e0:
    // 0x4ba6e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ba6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba6e4: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BA6E4u;
    {
        const bool branch_taken_0x4ba6e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA6E4u;
        // 0x4ba6e8: 0x2414007c  addiu       $s4, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba6e4) {
            ctx->pc = 0x4BA730u;
            goto label_4ba730;
        }
    }
    ctx->pc = 0x4BA6ECu;
    // 0x4ba6ec: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x4ba6ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x4ba6f0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4ba6f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4ba6f4: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4ba6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
label_4ba6f8:
    // 0x4ba6f8: 0x3227ffff  andi        $a3, $s1, 0xFFFF
    ctx->pc = 0x4ba6f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x4ba6fc: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4ba6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ba700: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x4ba700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ba704: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4BA704u;
    SET_GPR_U32(ctx, 31, 0x4BA70Cu);
    ctx->pc = 0x4BA708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA704u;
    // 0x4ba708: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4BA704u, 0x4BA70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA70Cu;
label_4ba70c:
    // 0x4ba70c: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x4ba70cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4ba710: 0x8e03032c  lw          $v1, 0x32C($s0)
    ctx->pc = 0x4ba710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ba714: 0x4615a002  mul.s       $f0, $f20, $f21
    ctx->pc = 0x4ba714u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x4ba718: 0x232202b  sltu        $a0, $s1, $s2
    ctx->pc = 0x4ba718u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4ba71c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4ba71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ba720: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ba720u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ba724: 0xe4410020  swc1        $f1, 0x20($v0)
    ctx->pc = 0x4ba724u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x4ba728: 0x5480fff3  bnel        $a0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x4BA728u;
    {
        const bool branch_taken_0x4ba728 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ba728) {
            ctx->pc = 0x4BA72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA728u;
            // 0x4ba72c: 0x8e040328  lw          $a0, 0x328($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA6F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ba6f8;
        }
    }
    ctx->pc = 0x4BA730u;
label_4ba730:
    // 0x4ba730: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x4BA730u;
    {
        const bool branch_taken_0x4ba730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA730u;
        // 0x4ba734: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba730) {
            ctx->pc = 0x4BA950u;
            goto label_4ba950;
        }
    }
    ctx->pc = 0x4BA738u;
label_4ba738:
    // 0x4ba738: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x4ba738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4ba73c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba740: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba744: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba748: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba74c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA74Cu;
    SET_GPR_U32(ctx, 31, 0x4BA754u);
    ctx->pc = 0x4BA750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA74Cu;
    // 0x4ba750: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA74Cu, 0x4BA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA754u;
label_4ba754:
    // 0x4ba754: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba758: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x4BA758u;
    {
        const bool branch_taken_0x4ba758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA758u;
        // 0x4ba75c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba758) {
            ctx->pc = 0x4BA94Cu;
            goto label_4ba94c;
        }
    }
    ctx->pc = 0x4BA760u;
label_4ba760:
    // 0x4ba760: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba764: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4ba764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4ba768: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x4ba768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4ba76c: 0x10600079  beqz        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x4BA76Cu;
    {
        const bool branch_taken_0x4ba76c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA76Cu;
        // 0x4ba770: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba76c) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA774u;
    // 0x4ba774: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x4ba774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ba778: 0x2406fffb  addiu       $a2, $zero, -0x5
    ctx->pc = 0x4ba778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ba77c: 0x8e030328  lw          $v1, 0x328($s0)
    ctx->pc = 0x4ba77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ba780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba784: 0xae0501c8  sw          $a1, 0x1C8($s0)
    ctx->pc = 0x4ba784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 5));
    // 0x4ba788: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x4ba788u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x4ba78c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba790: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x4ba790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4ba794: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BA794u;
    SET_GPR_U32(ctx, 31, 0x4BA79Cu);
    ctx->pc = 0x4BA798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA794u;
    // 0x4ba798: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BA794u, 0x4BA79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA79Cu;
label_4ba79c:
    // 0x4ba79c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ba79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ba7a0: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x4ba7a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4ba7a4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba7a8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba7a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba7ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba7acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba7b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba7b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba7b4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA7B4u;
    SET_GPR_U32(ctx, 31, 0x4BA7BCu);
    ctx->pc = 0x4BA7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA7B4u;
    // 0x4ba7b8: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA7B4u, 0x4BA7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA7BCu;
label_4ba7bc:
    // 0x4ba7bc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4ba7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ba7c0: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x4ba7c0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x4ba7c4: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba7c8: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x4BA7C8u;
    {
        const bool branch_taken_0x4ba7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA7C8u;
        // 0x4ba7cc: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba7c8) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA7D0u;
label_4ba7d0:
    // 0x4ba7d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ba7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba7d4: 0xc152c0c  jal         func_54B030
    ctx->pc = 0x4BA7D4u;
    SET_GPR_U32(ctx, 31, 0x4BA7DCu);
    ctx->pc = 0x4BA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA7D4u;
    // 0x4ba7d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B030u, 0x4BA7D4u, 0x4BA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA7DCu;
label_4ba7dc:
    // 0x4ba7dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4BA7DCu;
    {
        const bool branch_taken_0x4ba7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA7DCu;
        // 0x4ba7e0: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba7dc) {
            ctx->pc = 0x4BA808u;
            goto label_4ba808;
        }
    }
    ctx->pc = 0x4BA7E4u;
    // 0x4ba7e4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba7e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ba7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba7ec: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x4ba7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x4ba7f0: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4ba7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4ba7f4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4ba7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4ba7f8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BA7F8u;
    SET_GPR_U32(ctx, 31, 0x4BA800u);
    ctx->pc = 0x4BA7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA7F8u;
    // 0x4ba7fc: 0xa6630002  sh          $v1, 0x2($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BA7F8u, 0x4BA800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA800u;
label_4ba800:
    // 0x4ba800: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x4BA800u;
    {
        const bool branch_taken_0x4ba800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA800u;
        // 0x4ba804: 0xa6620004  sh          $v0, 0x4($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba800) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA808u;
label_4ba808:
    // 0x4ba808: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BA808u;
    SET_GPR_U32(ctx, 31, 0x4BA810u);
    ctx->pc = 0x4BA80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA808u;
    // 0x4ba80c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BA808u, 0x4BA810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA810u;
label_4ba810:
    // 0x4ba810: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ba810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ba814: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x4ba814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4ba818: 0x5443004f  bnel        $v0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x4BA818u;
    {
        const bool branch_taken_0x4ba818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ba818) {
            ctx->pc = 0x4BA81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA818u;
            // 0x4ba81c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA958u;
            goto label_4ba958;
        }
    }
    ctx->pc = 0x4BA820u;
    // 0x4ba820: 0x260408e4  addiu       $a0, $s0, 0x8E4
    ctx->pc = 0x4ba820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2276));
    // 0x4ba824: 0xc1ea96c  jal         func_7AA5B0
    ctx->pc = 0x4BA824u;
    SET_GPR_U32(ctx, 31, 0x4BA82Cu);
    ctx->pc = 0x4BA828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA824u;
    // 0x4ba828: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5B0u, 0x4BA824u, 0x4BA82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA82Cu;
label_4ba82c:
    // 0x4ba82c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba830: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ba830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ba834: 0x0  nop
    ctx->pc = 0x4ba834u;
    // NOP
    // 0x4ba838: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4ba838u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ba83c: 0x0  nop
    ctx->pc = 0x4ba83cu;
    // NOP
    // 0x4ba840: 0x45000044  bc1f        . + 4 + (0x44 << 2)
    ctx->pc = 0x4BA840u;
    {
        const bool branch_taken_0x4ba840 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BA844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA840u;
        // 0x4ba844: 0x2403fbff  addiu       $v1, $zero, -0x401 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba840) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA848u;
    // 0x4ba848: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba84c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ba84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ba850: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4BA850u;
    {
        const bool branch_taken_0x4ba850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA850u;
        // 0x4ba854: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba850) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA858u;
label_4ba858:
    // 0x4ba858: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4ba858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba85c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x4ba85cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4ba860: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x4ba860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    // 0x4ba864: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4ba864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4ba868: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x4ba868u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4ba86c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4ba86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4ba870: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4ba870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ba874: 0x14640037  bne         $v1, $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4BA874u;
    {
        const bool branch_taken_0x4ba874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4BA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA874u;
        // 0x4ba878: 0xa6620004  sh          $v0, 0x4($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba874) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA87Cu;
    // 0x4ba87c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4ba87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ba880: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ba880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba884: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BA884u;
    SET_GPR_U32(ctx, 31, 0x4BA88Cu);
    ctx->pc = 0x4BA888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA884u;
    // 0x4ba888: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BA884u, 0x4BA88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA88Cu;
label_4ba88c:
    // 0x4ba88c: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4ba88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4ba890: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BA890u;
    SET_GPR_U32(ctx, 31, 0x4BA898u);
    ctx->pc = 0x4BA894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA890u;
    // 0x4ba894: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BA890u, 0x4BA898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA898u;
label_4ba898:
    // 0x4ba898: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4ba898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ba89c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4ba89cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4ba8a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ba8a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ba8a4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4ba8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x4ba8a8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x4ba8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4ba8ac: 0x838824  and         $s1, $a0, $v1
    ctx->pc = 0x4ba8acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4ba8b0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BA8B0u;
    SET_GPR_U32(ctx, 31, 0x4BA8B8u);
    ctx->pc = 0x4BA8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA8B0u;
    // 0x4ba8b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BA8B0u, 0x4BA8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA8B8u;
label_4ba8b8:
    // 0x4ba8b8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4ba8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4ba8bc: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4ba8bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4ba8c0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4BA8C0u;
    {
        const bool branch_taken_0x4ba8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba8c0) {
            ctx->pc = 0x4BA8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA8C0u;
            // 0x4ba8c4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA8CCu;
            goto label_4ba8cc;
        }
    }
    ctx->pc = 0x4BA8C8u;
    // 0x4ba8c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ba8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4ba8cc:
    // 0x4ba8cc: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4ba8ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ba8d0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ba8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ba8d4: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x4ba8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4ba8d8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba8dc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba8dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba8e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba8e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba8e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba8e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba8e8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA8E8u;
    SET_GPR_U32(ctx, 31, 0x4BA8F0u);
    ctx->pc = 0x4BA8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA8E8u;
    // 0x4ba8ec: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA8E8u, 0x4BA8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA8F0u;
label_4ba8f0:
    // 0x4ba8f0: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba8f4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4BA8F4u;
    {
        const bool branch_taken_0x4ba8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA8F4u;
        // 0x4ba8f8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba8f4) {
            ctx->pc = 0x4BA94Cu;
            goto label_4ba94c;
        }
    }
    ctx->pc = 0x4BA8FCu;
label_4ba8fc:
    // 0x4ba8fc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba900: 0x34430400  ori         $v1, $v0, 0x400
    ctx->pc = 0x4ba900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4ba904: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4ba904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4ba908: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BA908u;
    {
        const bool branch_taken_0x4ba908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA908u;
        // 0x4ba90c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba908) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA910u;
    // 0x4ba910: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4ba910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ba914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ba914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba918: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4ba918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4ba91c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BA91Cu;
    SET_GPR_U32(ctx, 31, 0x4BA924u);
    ctx->pc = 0x4BA920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA91Cu;
    // 0x4ba920: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BA91Cu, 0x4BA924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA924u;
label_4ba924:
    // 0x4ba924: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ba924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ba928: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x4ba928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4ba92c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba92cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba930: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba930u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba934: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba938: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba938u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba93c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA93Cu;
    SET_GPR_U32(ctx, 31, 0x4BA944u);
    ctx->pc = 0x4BA940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA93Cu;
    // 0x4ba940: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA93Cu, 0x4BA944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA944u;
label_4ba944:
    // 0x4ba944: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ba948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ba94c:
    // 0x4ba94c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4ba94cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_4ba950:
    // 0x4ba950: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x4ba950u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
label_4ba954:
    // 0x4ba954: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4ba954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4ba958:
    // 0x4ba958: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ba958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba95c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4ba95cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ba960: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4ba960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ba964: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4ba964u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ba968: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4ba968u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ba96c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4ba96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ba970: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x4ba970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4ba974: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4ba974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ba978: 0x3e00008  jr          $ra
    ctx->pc = 0x4BA978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BA97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA978u;
        // 0x4ba97c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BA980u;
}
