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

// Function: sub_005C4568
// Address: 0x5c4568 - 0x5c4670
void sub_005C4568_0x5c4568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C4568_0x5c4568");
#endif

    switch (ctx->pc) {
        case 0x5c458cu: goto label_5c458c;
        case 0x5c4598u: goto label_5c4598;
        case 0x5c45a8u: goto label_5c45a8;
        case 0x5c45d0u: goto label_5c45d0;
        case 0x5c4618u: goto label_5c4618;
        case 0x5c4638u: goto label_5c4638;
        case 0x5c4650u: goto label_5c4650;
        default: break;
    }

    ctx->pc = 0x5c4568u;

    // 0x5c4568: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5c4568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5c456c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5c456cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5c4570: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5c4570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5c4574: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c4574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4578: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5c4578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5c457c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5c457cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4580: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5c4580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5c4584: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5C4584u;
    SET_GPR_U32(ctx, 31, 0x5C458Cu);
    ctx->pc = 0x5C4588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4584u;
    // 0x5c4588: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5C4584u, 0x5C458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C458Cu;
label_5c458c:
    // 0x5c458c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c458cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4590: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5C4590u;
    SET_GPR_U32(ctx, 31, 0x5C4598u);
    ctx->pc = 0x5C4594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4590u;
    // 0x5c4594: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5C4590u, 0x5C4598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4598u;
label_5c4598:
    // 0x5c4598: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5c4598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c459c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c459cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c45a0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5C45A0u;
    SET_GPR_U32(ctx, 31, 0x5C45A8u);
    ctx->pc = 0x5C45A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C45A0u;
    // 0x5c45a4: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5C45A0u, 0x5C45A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C45A8u;
label_5c45a8:
    // 0x5c45a8: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x5c45a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c45ac: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5c45acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c45b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c45b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c45b4: 0x0  nop
    ctx->pc = 0x5c45b4u;
    // NOP
    // 0x5c45b8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C45B8u;
    {
        const bool branch_taken_0x5c45b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c45b8) {
            ctx->pc = 0x5C45BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C45B8u;
            // 0x5c45bc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C45C0u;
            goto label_5c45c0;
        }
    }
    ctx->pc = 0x5C45C0u;
label_5c45c0:
    // 0x5c45c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c45c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c45c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c45c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c45c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C45C8u;
    SET_GPR_U32(ctx, 31, 0x5C45D0u);
    ctx->pc = 0x5C45CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C45C8u;
    // 0x5c45cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C45C8u, 0x5C45D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C45D0u;
label_5c45d0:
    // 0x5c45d0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5c45d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c45d4: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x5c45d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c45d8: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C45D8u;
    {
        const bool branch_taken_0x5c45d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C45DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C45D8u;
        // 0x5c45dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c45d8) {
            ctx->pc = 0x5C45E4u;
            goto label_5c45e4;
        }
    }
    ctx->pc = 0x5C45E0u;
    // 0x5c45e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c45e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c45e4:
    // 0x5c45e4: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x5c45e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c45e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5c45e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c45ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5c45ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c45f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5c45f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5c45f4: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x5c45f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5c45f8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5c45f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5c45fc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x5c45fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5c4600: 0xa0440003  sb          $a0, 0x3($v0)
    ctx->pc = 0x5c4600u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x5c4604: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c4608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c460c: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x5c460cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c4610: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4610u;
    SET_GPR_U32(ctx, 31, 0x5C4618u);
    ctx->pc = 0x5C4614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4610u;
    // 0x5c4614: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4610u, 0x5C4618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4618u;
label_5c4618:
    // 0x5c4618: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x5c4618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5c461c: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x5c461cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x5c4620: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x5c4620u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c4624: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x5c4624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5c4628: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x5c4628u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c462c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c462cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4630: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4630u;
    SET_GPR_U32(ctx, 31, 0x5C4638u);
    ctx->pc = 0x5C4634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4630u;
    // 0x5c4634: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4630u, 0x5C4638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4638u;
label_5c4638:
    // 0x5c4638: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x5c4638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5c463c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x5c463cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x5c4640: 0xa2230008  sb          $v1, 0x8($s1)
    ctx->pc = 0x5c4640u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c4644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4648: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4648u;
    SET_GPR_U32(ctx, 31, 0x5C4650u);
    ctx->pc = 0x5C464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4648u;
    // 0x5c464c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4648u, 0x5C4650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4650u;
label_5c4650:
    // 0x5c4650: 0xa220000c  sb          $zero, 0xC($s1)
    ctx->pc = 0x5c4650u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c4654: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5c4654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c4658: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5c4658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c465c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5c465cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c4660: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5c4660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c4664: 0x3e00008  jr          $ra
    ctx->pc = 0x5C4664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C4668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4664u;
        // 0x5c4668: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C4664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C466Cu;
    // 0x5c466c: 0x0  nop
    ctx->pc = 0x5c466cu;
    // NOP
}
