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

// Function: FUN_0054e5a8
// Address: 0x54e5a8 - 0x54e958
void FUN_0054e5a8_0x54e5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054e5a8_0x54e5a8");
#endif

    switch (ctx->pc) {
        case 0x54e5f4u: goto label_54e5f4;
        case 0x54e604u: goto label_54e604;
        case 0x54e610u: goto label_54e610;
        case 0x54e620u: goto label_54e620;
        case 0x54e62cu: goto label_54e62c;
        case 0x54e654u: goto label_54e654;
        case 0x54e680u: goto label_54e680;
        case 0x54e690u: goto label_54e690;
        case 0x54e6a8u: goto label_54e6a8;
        case 0x54e6e0u: goto label_54e6e0;
        case 0x54e6f0u: goto label_54e6f0;
        case 0x54e710u: goto label_54e710;
        case 0x54e718u: goto label_54e718;
        case 0x54e744u: goto label_54e744;
        case 0x54e774u: goto label_54e774;
        case 0x54e784u: goto label_54e784;
        case 0x54e7a4u: goto label_54e7a4;
        case 0x54e7acu: goto label_54e7ac;
        case 0x54e7c8u: goto label_54e7c8;
        case 0x54e7d0u: goto label_54e7d0;
        case 0x54e7f4u: goto label_54e7f4;
        case 0x54e810u: goto label_54e810;
        case 0x54e838u: goto label_54e838;
        case 0x54e840u: goto label_54e840;
        case 0x54e854u: goto label_54e854;
        case 0x54e874u: goto label_54e874;
        case 0x54e88cu: goto label_54e88c;
        case 0x54e89cu: goto label_54e89c;
        case 0x54e8b8u: goto label_54e8b8;
        case 0x54e8e0u: goto label_54e8e0;
        case 0x54e8e8u: goto label_54e8e8;
        case 0x54e8fcu: goto label_54e8fc;
        case 0x54e918u: goto label_54e918;
        case 0x54e930u: goto label_54e930;
        default: break;
    }

    ctx->pc = 0x54e5a8u;

    // 0x54e5a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x54e5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x54e5ac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x54e5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54e5b0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x54e5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x54e5b4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x54e5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x54e5b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54e5b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e5bc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x54e5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x54e5c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54e5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e5c4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x54e5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x54e5c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x54e5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x54e5cc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x54e5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x54e5d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x54e5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54e5d4: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x54e5d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x54e5d8: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x54e5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54e5dc: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x54e5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54e5e0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x54e5e0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x54e5e4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x54e5e4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x54e5e8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x54e5e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x54e5ec: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x54E5ECu;
    SET_GPR_U32(ctx, 31, 0x54E5F4u);
    ctx->pc = 0x54E5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E5ECu;
    // 0x54e5f0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x54E5ECu, 0x54E5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E5F4u;
label_54e5f4:
    // 0x54e5f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x54E5F4u;
    {
        const bool branch_taken_0x54e5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54e5f4) {
            ctx->pc = 0x54E618u;
            goto label_54e618;
        }
    }
    ctx->pc = 0x54E5FCu;
    // 0x54e5fc: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54E5FCu;
    SET_GPR_U32(ctx, 31, 0x54E604u);
    ctx->pc = 0x54E600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E5FCu;
    // 0x54e600: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54E5FCu, 0x54E604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E604u;
label_54e604:
    // 0x54e604: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x54e604u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e608: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54E608u;
    SET_GPR_U32(ctx, 31, 0x54E610u);
    ctx->pc = 0x54E60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E608u;
    // 0x54e60c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54E608u, 0x54E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E610u;
label_54e610:
    // 0x54e610: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x54E610u;
    {
        const bool branch_taken_0x54e610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E610u;
        // 0x54e614: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e610) {
            ctx->pc = 0x54E630u;
            goto label_54e630;
        }
    }
    ctx->pc = 0x54E618u;
label_54e618:
    // 0x54e618: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54E618u;
    SET_GPR_U32(ctx, 31, 0x54E620u);
    ctx->pc = 0x54E61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E618u;
    // 0x54e61c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54E618u, 0x54E620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E620u;
label_54e620:
    // 0x54e620: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x54e620u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e624: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54E624u;
    SET_GPR_U32(ctx, 31, 0x54E62Cu);
    ctx->pc = 0x54E628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E624u;
    // 0x54e628: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54E624u, 0x54E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E62Cu;
label_54e62c:
    // 0x54e62c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x54e62cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_54e630:
    // 0x54e630: 0x9603001c  lhu         $v1, 0x1C($s0)
    ctx->pc = 0x54e630u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x54e634: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x54e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x54e638: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x54E638u;
    {
        const bool branch_taken_0x54e638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E638u;
        // 0x54e63c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e638) {
            ctx->pc = 0x54E6BCu;
            goto label_54e6bc;
        }
    }
    ctx->pc = 0x54E640u;
    // 0x54e640: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x54e640u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54e644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54e644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e648: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54e648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e64c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E64Cu;
    SET_GPR_U32(ctx, 31, 0x54E654u);
    ctx->pc = 0x54E650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E64Cu;
    // 0x54e650: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E64Cu, 0x54E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E654u;
label_54e654:
    // 0x54e654: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x54e654u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54e658: 0x24120024  addiu       $s2, $zero, 0x24
    ctx->pc = 0x54e658u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54e65c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x54e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54e660: 0xa3a20013  sb          $v0, 0x13($sp)
    ctx->pc = 0x54e660u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x54e664: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54e664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e668: 0xa3b00010  sb          $s0, 0x10($sp)
    ctx->pc = 0x54e668u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 16));
    // 0x54e66c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54e66cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e670: 0xa3b20011  sb          $s2, 0x11($sp)
    ctx->pc = 0x54e670u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 18));
    // 0x54e674: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54e674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54e678: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54E678u;
    SET_GPR_U32(ctx, 31, 0x54E680u);
    ctx->pc = 0x54E67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E678u;
    // 0x54e67c: 0xa3b00012  sb          $s0, 0x12($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54E678u, 0x54E680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E680u;
label_54e680:
    // 0x54e680: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54e680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54e684: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54e684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e688: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E688u;
    SET_GPR_U32(ctx, 31, 0x54E690u);
    ctx->pc = 0x54E68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E688u;
    // 0x54e68c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E688u, 0x54E690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E690u;
label_54e690:
    // 0x54e690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54e690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e694: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x54e694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54e698: 0xa3b20011  sb          $s2, 0x11($sp)
    ctx->pc = 0x54e698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 18));
    // 0x54e69c: 0xa3b00012  sb          $s0, 0x12($sp)
    ctx->pc = 0x54e69cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 16));
    // 0x54e6a0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x54E6A0u;
    SET_GPR_U32(ctx, 31, 0x54E6A8u);
    ctx->pc = 0x54E6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E6A0u;
    // 0x54e6a4: 0xa3b00010  sb          $s0, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x54E6A0u, 0x54E6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E6A8u;
label_54e6a8:
    // 0x54e6a8: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x54e6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x54e6ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54e6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e6b0: 0xa3a20013  sb          $v0, 0x13($sp)
    ctx->pc = 0x54e6b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x54e6b4: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x54E6B4u;
    {
        const bool branch_taken_0x54e6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E6B4u;
        // 0x54e6b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e6b4) {
            ctx->pc = 0x54E884u;
            goto label_54e884;
        }
    }
    ctx->pc = 0x54E6BCu;
label_54e6bc:
    // 0x54e6bc: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x54e6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x54e6c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54e6c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54e6c4: 0x0  nop
    ctx->pc = 0x54e6c4u;
    // NOP
    // 0x54e6c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54e6c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54e6cc: 0x0  nop
    ctx->pc = 0x54e6ccu;
    // NOP
    // 0x54e6d0: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x54E6D0u;
    {
        const bool branch_taken_0x54e6d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x54E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E6D0u;
        // 0x54e6d4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e6d0) {
            ctx->pc = 0x54E734u;
            goto label_54e734;
        }
    }
    ctx->pc = 0x54E6D8u;
    // 0x54e6d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x54E6D8u;
    SET_GPR_U32(ctx, 31, 0x54E6E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x54E6D8u, 0x54E6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E6E0u;
label_54e6e0:
    // 0x54e6e0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x54e6e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x54e6e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x54e6e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54e6e8: 0xc166d84  jal         func_59B610
    ctx->pc = 0x54E6E8u;
    SET_GPR_U32(ctx, 31, 0x54E6F0u);
    ctx->pc = 0x54E6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E6E8u;
    // 0x54e6ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B610u, 0x54E6E8u, 0x54E6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E6F0u;
label_54e6f0:
    // 0x54e6f0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x54e6f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x54e6f4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x54e6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54e6f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x54e6f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54e6fc: 0x0  nop
    ctx->pc = 0x54e6fcu;
    // NOP
    // 0x54e700: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x54E700u;
    {
        const bool branch_taken_0x54e700 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x54E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E700u;
        // 0x54e704: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e700) {
            ctx->pc = 0x54E734u;
            goto label_54e734;
        }
    }
    ctx->pc = 0x54E708u;
    // 0x54e708: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x54E708u;
    SET_GPR_U32(ctx, 31, 0x54E710u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x54E708u, 0x54E710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E710u;
label_54e710:
    // 0x54e710: 0xc166d84  jal         func_59B610
    ctx->pc = 0x54E710u;
    SET_GPR_U32(ctx, 31, 0x54E718u);
    ctx->pc = 0x54E714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E710u;
    // 0x54e714: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B610u, 0x54E710u, 0x54E718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E718u;
label_54e718:
    // 0x54e718: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x54e718u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x54e71c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x54e71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54e720: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x54e720u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x54e724: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54e724u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54e728: 0x0  nop
    ctx->pc = 0x54e728u;
    // NOP
    // 0x54e72c: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x54E72Cu;
    {
        const bool branch_taken_0x54e72c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54E730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E72Cu;
        // 0x54e730: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e72c) {
            ctx->pc = 0x54E79Cu;
            goto label_54e79c;
        }
    }
    ctx->pc = 0x54E734u;
label_54e734:
    // 0x54e734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54e734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54e738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e73c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E73Cu;
    SET_GPR_U32(ctx, 31, 0x54E744u);
    ctx->pc = 0x54E740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E73Cu;
    // 0x54e740: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E73Cu, 0x54E744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E744u;
label_54e744:
    // 0x54e744: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x54e744u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54e748: 0x24120024  addiu       $s2, $zero, 0x24
    ctx->pc = 0x54e748u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54e74c: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x54e74cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x54e750: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x54e750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54e754: 0xa3b10010  sb          $s1, 0x10($sp)
    ctx->pc = 0x54e754u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 17));
    // 0x54e758: 0xa3a20013  sb          $v0, 0x13($sp)
    ctx->pc = 0x54e758u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x54e75c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54e75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e760: 0xa3b20011  sb          $s2, 0x11($sp)
    ctx->pc = 0x54e760u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 18));
    // 0x54e764: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54e764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e768: 0xa3b30012  sb          $s3, 0x12($sp)
    ctx->pc = 0x54e768u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 19));
    // 0x54e76c: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54E76Cu;
    SET_GPR_U32(ctx, 31, 0x54E774u);
    ctx->pc = 0x54E770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E76Cu;
    // 0x54e770: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54E76Cu, 0x54E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E774u;
label_54e774:
    // 0x54e774: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54e774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54e778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54e778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e77c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E77Cu;
    SET_GPR_U32(ctx, 31, 0x54E784u);
    ctx->pc = 0x54E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E77Cu;
    // 0x54e780: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E77Cu, 0x54E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E784u;
label_54e784:
    // 0x54e784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54e784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e788: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x54e788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54e78c: 0xa3b10010  sb          $s1, 0x10($sp)
    ctx->pc = 0x54e78cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 17));
    // 0x54e790: 0xa3b20011  sb          $s2, 0x11($sp)
    ctx->pc = 0x54e790u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 18));
    // 0x54e794: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x54E794u;
    {
        const bool branch_taken_0x54e794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E794u;
        // 0x54e798: 0xa3b30012  sb          $s3, 0x12($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e794) {
            ctx->pc = 0x54E86Cu;
            goto label_54e86c;
        }
    }
    ctx->pc = 0x54E79Cu;
label_54e79c:
    // 0x54e79c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x54E79Cu;
    SET_GPR_U32(ctx, 31, 0x54E7A4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x54E79Cu, 0x54E7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E7A4u;
label_54e7a4:
    // 0x54e7a4: 0xc166d84  jal         func_59B610
    ctx->pc = 0x54E7A4u;
    SET_GPR_U32(ctx, 31, 0x54E7ACu);
    ctx->pc = 0x54E7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E7A4u;
    // 0x54e7a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B610u, 0x54E7A4u, 0x54E7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E7ACu;
label_54e7ac:
    // 0x54e7ac: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x54e7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54e7b0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x54e7b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54e7b4: 0x0  nop
    ctx->pc = 0x54e7b4u;
    // NOP
    // 0x54e7b8: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x54E7B8u;
    {
        const bool branch_taken_0x54e7b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E7B8u;
        // 0x54e7bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e7b8) {
            ctx->pc = 0x54E894u;
            goto label_54e894;
        }
    }
    ctx->pc = 0x54E7C0u;
    // 0x54e7c0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x54E7C0u;
    SET_GPR_U32(ctx, 31, 0x54E7C8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x54E7C0u, 0x54E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E7C8u;
label_54e7c8:
    // 0x54e7c8: 0xc166d84  jal         func_59B610
    ctx->pc = 0x54E7C8u;
    SET_GPR_U32(ctx, 31, 0x54E7D0u);
    ctx->pc = 0x54E7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E7C8u;
    // 0x54e7cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B610u, 0x54E7C8u, 0x54E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E7D0u;
label_54e7d0:
    // 0x54e7d0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x54e7d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x54e7d4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x54e7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54e7d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x54e7d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54e7dc: 0x0  nop
    ctx->pc = 0x54e7dcu;
    // NOP
    // 0x54e7e0: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x54E7E0u;
    {
        const bool branch_taken_0x54e7e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E7E0u;
        // 0x54e7e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e7e0) {
            ctx->pc = 0x54E894u;
            goto label_54e894;
        }
    }
    ctx->pc = 0x54E7E8u;
    // 0x54e7e8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x54e7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54e7ec: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54E7ECu;
    SET_GPR_U32(ctx, 31, 0x54E7F4u);
    ctx->pc = 0x54E7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E7ECu;
    // 0x54e7f0: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54E7ECu, 0x54E7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E7F4u;
label_54e7f4:
    // 0x54e7f4: 0x24110024  addiu       $s1, $zero, 0x24
    ctx->pc = 0x54e7f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54e7f8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x54e7f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54e7fc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x54e7fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54e800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54e804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e808: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E808u;
    SET_GPR_U32(ctx, 31, 0x54E810u);
    ctx->pc = 0x54E80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E808u;
    // 0x54e80c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E808u, 0x54E810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E810u;
label_54e810:
    // 0x54e810: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x54e810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x54e814: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x54e814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54e818: 0xa3a30012  sb          $v1, 0x12($sp)
    ctx->pc = 0x54e818u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x54e81c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54e81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e820: 0xa3a20013  sb          $v0, 0x13($sp)
    ctx->pc = 0x54e820u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x54e824: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54e824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54e828: 0xa3b20010  sb          $s2, 0x10($sp)
    ctx->pc = 0x54e828u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x54e82c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54e82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e830: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54E830u;
    SET_GPR_U32(ctx, 31, 0x54E838u);
    ctx->pc = 0x54E834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E830u;
    // 0x54e834: 0xa3b10011  sb          $s1, 0x11($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54E830u, 0x54E838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E838u;
label_54e838:
    // 0x54e838: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54E838u;
    SET_GPR_U32(ctx, 31, 0x54E840u);
    ctx->pc = 0x54E83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E838u;
    // 0x54e83c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54E838u, 0x54E840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E840u;
label_54e840:
    // 0x54e840: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54e840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54e844: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x54e844u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e848: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54e848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e84c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E84Cu;
    SET_GPR_U32(ctx, 31, 0x54E854u);
    ctx->pc = 0x54E850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E84Cu;
    // 0x54e850: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E84Cu, 0x54E854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E854u;
label_54e854:
    // 0x54e854: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x54e854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x54e858: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54e858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e85c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x54e85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54e860: 0xa3b20010  sb          $s2, 0x10($sp)
    ctx->pc = 0x54e860u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x54e864: 0xa3b10011  sb          $s1, 0x11($sp)
    ctx->pc = 0x54e864u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 17));
    // 0x54e868: 0xa3a30012  sb          $v1, 0x12($sp)
    ctx->pc = 0x54e868u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 3));
label_54e86c:
    // 0x54e86c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x54E86Cu;
    SET_GPR_U32(ctx, 31, 0x54E874u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x54E86Cu, 0x54E874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E874u;
label_54e874:
    // 0x54e874: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x54e874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x54e878: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54e878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e87c: 0xa3a20013  sb          $v0, 0x13($sp)
    ctx->pc = 0x54e87cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x54e880: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54e880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_54e884:
    // 0x54e884: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54E884u;
    SET_GPR_U32(ctx, 31, 0x54E88Cu);
    ctx->pc = 0x54E888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E884u;
    // 0x54e888: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54E884u, 0x54E88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E88Cu;
label_54e88c:
    // 0x54e88c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x54E88Cu;
    {
        const bool branch_taken_0x54e88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E88Cu;
        // 0x54e890: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e88c) {
            ctx->pc = 0x54E934u;
            goto label_54e934;
        }
    }
    ctx->pc = 0x54E894u;
label_54e894:
    // 0x54e894: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54E894u;
    SET_GPR_U32(ctx, 31, 0x54E89Cu);
    ctx->pc = 0x54E898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E894u;
    // 0x54e898: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54E894u, 0x54E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E89Cu;
label_54e89c:
    // 0x54e89c: 0x24110024  addiu       $s1, $zero, 0x24
    ctx->pc = 0x54e89cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54e8a0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x54e8a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54e8a4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x54e8a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e8a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54e8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e8ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54e8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e8b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E8B0u;
    SET_GPR_U32(ctx, 31, 0x54E8B8u);
    ctx->pc = 0x54E8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E8B0u;
    // 0x54e8b4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E8B0u, 0x54E8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E8B8u;
label_54e8b8:
    // 0x54e8b8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x54e8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54e8bc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x54e8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54e8c0: 0xa3a30012  sb          $v1, 0x12($sp)
    ctx->pc = 0x54e8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x54e8c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54e8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e8c8: 0xa3a20013  sb          $v0, 0x13($sp)
    ctx->pc = 0x54e8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x54e8cc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54e8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54e8d0: 0xa3b20010  sb          $s2, 0x10($sp)
    ctx->pc = 0x54e8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x54e8d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54e8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e8d8: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54E8D8u;
    SET_GPR_U32(ctx, 31, 0x54E8E0u);
    ctx->pc = 0x54E8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E8D8u;
    // 0x54e8dc: 0xa3b10011  sb          $s1, 0x11($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54E8D8u, 0x54E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E8E0u;
label_54e8e0:
    // 0x54e8e0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54E8E0u;
    SET_GPR_U32(ctx, 31, 0x54E8E8u);
    ctx->pc = 0x54E8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E8E0u;
    // 0x54e8e4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54E8E0u, 0x54E8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E8E8u;
label_54e8e8:
    // 0x54e8e8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54e8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54e8ec: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x54e8ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e8f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54e8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e8f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E8F4u;
    SET_GPR_U32(ctx, 31, 0x54E8FCu);
    ctx->pc = 0x54E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E8F4u;
    // 0x54e8f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E8F4u, 0x54E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E8FCu;
label_54e8fc:
    // 0x54e8fc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x54e8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x54e900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54e900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e904: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x54e904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54e908: 0xa3b20010  sb          $s2, 0x10($sp)
    ctx->pc = 0x54e908u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x54e90c: 0xa3b10011  sb          $s1, 0x11($sp)
    ctx->pc = 0x54e90cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 17));
    // 0x54e910: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x54E910u;
    SET_GPR_U32(ctx, 31, 0x54E918u);
    ctx->pc = 0x54E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E910u;
    // 0x54e914: 0xa3a30012  sb          $v1, 0x12($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x54E910u, 0x54E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E918u;
label_54e918:
    // 0x54e918: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x54e918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x54e91c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54e91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e920: 0xa3a20013  sb          $v0, 0x13($sp)
    ctx->pc = 0x54e920u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x54e924: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54e924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e928: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54E928u;
    SET_GPR_U32(ctx, 31, 0x54E930u);
    ctx->pc = 0x54E92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E928u;
    // 0x54e92c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54E928u, 0x54E930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E930u;
label_54e930:
    // 0x54e930: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x54e930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_54e934:
    // 0x54e934: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x54e934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54e938: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x54e938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54e93c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x54e93cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54e940: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x54e940u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54e944: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x54e944u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54e948: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54e948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54e94c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x54e94cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54e950: 0x3e00008  jr          $ra
    ctx->pc = 0x54E950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E950u;
        // 0x54e954: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54E950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54E958u;
}
