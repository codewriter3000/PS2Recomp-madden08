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

// Function: sub_004D45C8
// Address: 0x4d45c8 - 0x4d46c0
void sub_004D45C8_0x4d45c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D45C8_0x4d45c8");
#endif

    switch (ctx->pc) {
        case 0x4d45fcu: goto label_4d45fc;
        case 0x4d4610u: goto label_4d4610;
        case 0x4d4654u: goto label_4d4654;
        case 0x4d4668u: goto label_4d4668;
        case 0x4d4684u: goto label_4d4684;
        case 0x4d4694u: goto label_4d4694;
        default: break;
    }

    ctx->pc = 0x4d45c8u;

    // 0x4d45c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4d45c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4d45cc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4d45ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d45d0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4d45d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4d45d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4d45d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4d45d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4d45d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d45dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d45dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d45e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4d45e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4d45e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4d45e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4d45e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d45e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d45ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4d45ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4d45f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d45f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d45f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4D45F4u;
    SET_GPR_U32(ctx, 31, 0x4D45FCu);
    ctx->pc = 0x4D45F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D45F4u;
    // 0x4d45f8: 0x26130150  addiu       $s3, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D45F4u, 0x4D45FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D45FCu;
label_4d45fc:
    // 0x4d45fc: 0x92620018  lbu         $v0, 0x18($s3)
    ctx->pc = 0x4d45fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x4d4600: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4D4600u;
    {
        const bool branch_taken_0x4d4600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4600u;
        // 0x4d4604: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4600) {
            ctx->pc = 0x4D469Cu;
            goto label_4d469c;
        }
    }
    ctx->pc = 0x4D4608u;
    // 0x4d4608: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D4608u;
    SET_GPR_U32(ctx, 31, 0x4D4610u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D4608u, 0x4D4610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4610u;
label_4d4610:
    // 0x4d4610: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d4610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d4614: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x4d4614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4d4618: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4d4618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d461c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d461cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d4620: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4d4620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4d4624: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d4624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d4628: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4d4628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4d462c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4d462cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d4630: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4d4630u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4634: 0x0  nop
    ctx->pc = 0x4d4634u;
    // NOP
    // 0x4d4638: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D4638u;
    {
        const bool branch_taken_0x4d4638 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4638u;
        // 0x4d463c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4638) {
            ctx->pc = 0x4D4644u;
            goto label_4d4644;
        }
    }
    ctx->pc = 0x4D4640u;
    // 0x4d4640: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4d4640u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d4644:
    // 0x4d4644: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4D4644u;
    {
        const bool branch_taken_0x4d4644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4644u;
        // 0x4d4648: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4644) {
            ctx->pc = 0x4D46A0u;
            goto label_4d46a0;
        }
    }
    ctx->pc = 0x4D464Cu;
    // 0x4d464c: 0xc13ea36  jal         func_4FA8D8
    ctx->pc = 0x4D464Cu;
    SET_GPR_U32(ctx, 31, 0x4D4654u);
    ctx->pc = 0x4D4650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D464Cu;
    // 0x4d4650: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8D8u, 0x4D464Cu, 0x4D4654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4654u;
label_4d4654:
    // 0x4d4654: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d4654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4658: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4d4658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d465c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d465cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4660: 0xc132278  jal         func_4C89E0
    ctx->pc = 0x4D4660u;
    SET_GPR_U32(ctx, 31, 0x4D4668u);
    ctx->pc = 0x4D4664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4660u;
    // 0x4d4664: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C89E0u, 0x4D4660u, 0x4D4668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4668u;
label_4d4668:
    // 0x4d4668: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4D4668u;
    {
        const bool branch_taken_0x4d4668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4668u;
        // 0x4d466c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4668) {
            ctx->pc = 0x4D469Cu;
            goto label_4d469c;
        }
    }
    ctx->pc = 0x4D4670u;
    // 0x4d4670: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d4670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d4674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d4674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4678: 0x9230017a  lbu         $s0, 0x17A($s1)
    ctx->pc = 0x4d4678u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 378)));
    // 0x4d467c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4D467Cu;
    SET_GPR_U32(ctx, 31, 0x4D4684u);
    ctx->pc = 0x4D4680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D467Cu;
    // 0x4d4680: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4D467Cu, 0x4D4684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4684u;
label_4d4684:
    // 0x4d4684: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D4684u;
    {
        const bool branch_taken_0x4d4684 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4684u;
        // 0x4d4688: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4684) {
            ctx->pc = 0x4D4698u;
            goto label_4d4698;
        }
    }
    ctx->pc = 0x4D468Cu;
    // 0x4d468c: 0xc13226e  jal         func_4C89B8
    ctx->pc = 0x4D468Cu;
    SET_GPR_U32(ctx, 31, 0x4D4694u);
    ctx->pc = 0x4D4690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D468Cu;
    // 0x4d4690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C89B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C89B8u, 0x4D468Cu, 0x4D4694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4694u;
label_4d4694:
    // 0x4d4694: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4d4694u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d4698:
    // 0x4d4698: 0xa2720018  sb          $s2, 0x18($s3)
    ctx->pc = 0x4d4698u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 24), (uint8_t)GPR_U32(ctx, 18));
label_4d469c:
    // 0x4d469c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4d469cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d46a0:
    // 0x4d46a0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4d46a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d46a4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4d46a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d46a8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4d46a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d46ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4d46acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d46b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4d46b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d46b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4D46B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D46B4u;
        // 0x4d46b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D46B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D46BCu;
    // 0x4d46bc: 0x0  nop
    ctx->pc = 0x4d46bcu;
    // NOP
}
