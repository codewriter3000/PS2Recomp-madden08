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

// Function: FUN_0079e528
// Address: 0x79e528 - 0x79e6b8
void FUN_0079e528_0x79e528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079e528_0x79e528");
#endif

    switch (ctx->pc) {
        case 0x79e570u: goto label_79e570;
        case 0x79e588u: goto label_79e588;
        case 0x79e594u: goto label_79e594;
        case 0x79e5e4u: goto label_79e5e4;
        case 0x79e62cu: goto label_79e62c;
        case 0x79e654u: goto label_79e654;
        case 0x79e67cu: goto label_79e67c;
        default: break;
    }

    ctx->pc = 0x79e528u;

    // 0x79e528: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x79e528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x79e52c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x79e52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x79e530: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x79e530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x79e534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e538: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x79e538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x79e53c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79e53cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e540: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x79e540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x79e544: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x79e544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e548: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x79e548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x79e54c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x79e54cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e550: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x79e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x79e554: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x79e554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x79e558: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x79e558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79e55c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x79E55Cu;
    {
        const bool branch_taken_0x79e55c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E55Cu;
        // 0x79e560: 0xafa70010  sw          $a3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e55c) {
            ctx->pc = 0x79E574u;
            goto label_79e574;
        }
    }
    ctx->pc = 0x79E564u;
    // 0x79e564: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x79e564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x79e568: 0xc1e51c0  jal         func_794700
    ctx->pc = 0x79E568u;
    SET_GPR_U32(ctx, 31, 0x79E570u);
    ctx->pc = 0x79E56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E568u;
    // 0x79e56c: 0x92050038  lbu         $a1, 0x38($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794700u, 0x79E568u, 0x79E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E570u;
label_79e570:
    // 0x79e570: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x79e570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_79e574:
    // 0x79e574: 0x1a200046  blez        $s1, . + 4 + (0x46 << 2)
    ctx->pc = 0x79E574u;
    {
        const bool branch_taken_0x79e574 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E574u;
        // 0x79e578: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e574) {
            ctx->pc = 0x79E690u;
            goto label_79e690;
        }
    }
    ctx->pc = 0x79E57Cu;
    // 0x79e57c: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x79e57cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79e580: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e584: 0x0  nop
    ctx->pc = 0x79e584u;
    // NOP
label_79e588:
    // 0x79e588: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x79e588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x79e58c: 0xc1e7d3e  jal         func_79F4F8
    ctx->pc = 0x79E58Cu;
    SET_GPR_U32(ctx, 31, 0x79E594u);
    ctx->pc = 0x79E590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E58Cu;
    // 0x79e590: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E58Cu, 0x79E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E594u;
label_79e594:
    // 0x79e594: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79e594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e598: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x79e598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79e59c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x79e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x79e5a0: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x79e5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x79e5a4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x79e5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79e5a8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x79e5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x79e5ac: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x79e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x79e5b0: 0x2669821  addu        $s3, $s3, $a2
    ctx->pc = 0x79e5b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x79e5b4: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x79e5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x79e5b8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x79e5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x79e5bc: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x79e5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x79e5c0: 0xd1102a  slt         $v0, $a2, $s1
    ctx->pc = 0x79e5c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79e5c4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x79E5C4u;
    {
        const bool branch_taken_0x79e5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E5C4u;
        // 0x79e5c8: 0xae030034  sw          $v1, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e5c4) {
            ctx->pc = 0x79E684u;
            goto label_79e684;
        }
    }
    ctx->pc = 0x79E5CCu;
    // 0x79e5cc: 0x2268823  subu        $s1, $s1, $a2
    ctx->pc = 0x79e5ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x79e5d0: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x79e5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x79e5d4: 0x92050038  lbu         $a1, 0x38($s0)
    ctx->pc = 0x79e5d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x79e5d8: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x79e5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x79e5dc: 0xc1e5134  jal         func_7944D0
    ctx->pc = 0x79E5DCu;
    SET_GPR_U32(ctx, 31, 0x79E5E4u);
    ctx->pc = 0x79E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E5DCu;
    // 0x79e5e0: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7944D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7944D0u, 0x79E5DCu, 0x79E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E5E4u;
label_79e5e4:
    // 0x79e5e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x79e5e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e5e8: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x79E5E8u;
    {
        const bool branch_taken_0x79e5e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E5E8u;
        // 0x79e5ec: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e5e8) {
            ctx->pc = 0x79E65Cu;
            goto label_79e65c;
        }
    }
    ctx->pc = 0x79E5F0u;
    // 0x79e5f0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x79e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x79e5f4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x79e5f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79e5f8: 0x2a2900a  movz        $s2, $s5, $v0
    ctx->pc = 0x79e5f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 21));
    // 0x79e5fc: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x79E5FCu;
    {
        const bool branch_taken_0x79e5fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E5FCu;
        // 0x79e600: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e5fc) {
            ctx->pc = 0x79E638u;
            goto label_79e638;
        }
    }
    ctx->pc = 0x79E604u;
    // 0x79e604: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x79e604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79e608: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e60c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79e60cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79e610: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79e610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79e614: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x79e614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x79e618: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x79e618u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x79e61c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79e61cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79e620: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79e620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79e624: 0xc1e7dbe  jal         func_79F6F8
    ctx->pc = 0x79E624u;
    SET_GPR_U32(ctx, 31, 0x79E62Cu);
    ctx->pc = 0x79E628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E624u;
    // 0x79e628: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F6F8u, 0x79E624u, 0x79E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E62Cu;
label_79e62c:
    // 0x79e62c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x79e62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79e630: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x79e630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x79e634: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79e634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_79e638:
    // 0x79e638: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x79e638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x79e63c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x79e63cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x79e640: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e644: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e648: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x79e648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79e64c: 0xc1e7d32  jal         func_79F4C8
    ctx->pc = 0x79E64Cu;
    SET_GPR_U32(ctx, 31, 0x79E654u);
    ctx->pc = 0x79E650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E64Cu;
    // 0x79e650: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E64Cu, 0x79E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E654u;
label_79e654:
    // 0x79e654: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79E654u;
    {
        const bool branch_taken_0x79e654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79e654) {
            ctx->pc = 0x79E688u;
            goto label_79e688;
        }
    }
    ctx->pc = 0x79E65Cu;
label_79e65c:
    // 0x79e65c: 0x5a20000a  blezl       $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x79E65Cu;
    {
        const bool branch_taken_0x79e65c = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x79e65c) {
            ctx->pc = 0x79E660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E65Cu;
            // 0x79e660: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E688u;
            goto label_79e688;
        }
    }
    ctx->pc = 0x79E664u;
    // 0x79e664: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x79e664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79e668: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79E668u;
    {
        const bool branch_taken_0x79e668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E668u;
        // 0x79e66c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e668) {
            ctx->pc = 0x79E67Cu;
            goto label_79e67c;
        }
    }
    ctx->pc = 0x79E670u;
    // 0x79e670: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x79e670u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x79e674: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79E674u;
    SET_GPR_U32(ctx, 31, 0x79E67Cu);
    ctx->pc = 0x79E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E674u;
    // 0x79e678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79E674u, 0x79E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E67Cu;
label_79e67c:
    // 0x79e67c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x79E67Cu;
    {
        const bool branch_taken_0x79e67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E67Cu;
        // 0x79e680: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e67c) {
            ctx->pc = 0x79E688u;
            goto label_79e688;
        }
    }
    ctx->pc = 0x79E684u;
label_79e684:
    // 0x79e684: 0x2268823  subu        $s1, $s1, $a2
    ctx->pc = 0x79e684u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_79e688:
    // 0x79e688: 0x5e20ffbf  bgtzl       $s1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x79E688u;
    {
        const bool branch_taken_0x79e688 = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x79e688) {
            ctx->pc = 0x79E68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E688u;
            // 0x79e68c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79e588;
        }
    }
    ctx->pc = 0x79E690u;
label_79e690:
    // 0x79e690: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x79e690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e694: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x79e694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x79e698: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x79e698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x79e69c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x79e69cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x79e6a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x79e6a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79e6a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x79e6a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79e6a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x79e6a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79e6ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x79e6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79e6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x79E6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E6B0u;
        // 0x79e6b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E6B8u;
}
