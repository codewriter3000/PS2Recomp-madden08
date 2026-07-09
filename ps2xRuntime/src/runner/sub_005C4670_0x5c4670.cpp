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

// Function: sub_005C4670
// Address: 0x5c4670 - 0x5c4a38
void sub_005C4670_0x5c4670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C4670_0x5c4670");
#endif

    switch (ctx->pc) {
        case 0x5c46acu: goto label_5c46ac;
        case 0x5c46b8u: goto label_5c46b8;
        case 0x5c46c8u: goto label_5c46c8;
        case 0x5c46e0u: goto label_5c46e0;
        case 0x5c46f0u: goto label_5c46f0;
        case 0x5c4700u: goto label_5c4700;
        case 0x5c4710u: goto label_5c4710;
        case 0x5c4720u: goto label_5c4720;
        case 0x5c4738u: goto label_5c4738;
        case 0x5c4748u: goto label_5c4748;
        case 0x5c4758u: goto label_5c4758;
        case 0x5c4768u: goto label_5c4768;
        case 0x5c4774u: goto label_5c4774;
        case 0x5c47a8u: goto label_5c47a8;
        case 0x5c4810u: goto label_5c4810;
        case 0x5c484cu: goto label_5c484c;
        case 0x5c4888u: goto label_5c4888;
        case 0x5c48c0u: goto label_5c48c0;
        case 0x5c4904u: goto label_5c4904;
        case 0x5c493cu: goto label_5c493c;
        case 0x5c4978u: goto label_5c4978;
        case 0x5c49b0u: goto label_5c49b0;
        case 0x5c49e4u: goto label_5c49e4;
        case 0x5c4a0cu: goto label_5c4a0c;
        default: break;
    }

    ctx->pc = 0x5c4670u;

    // 0x5c4670: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5c4670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5c4674: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5c4674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5c4678: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5c4678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5c467c: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x5c467cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5c4680: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5c4680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5c4684: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c4684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4688: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5c4688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5c468c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5c468cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4690: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5c4690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5c4694: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5c4694u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4698: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5c4698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5c469c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c469cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c46a0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5c46a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5c46a4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5C46A4u;
    SET_GPR_U32(ctx, 31, 0x5C46ACu);
    ctx->pc = 0x5C46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C46A4u;
    // 0x5c46a8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5C46A4u, 0x5C46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C46ACu;
label_5c46ac:
    // 0x5c46ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c46acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c46b0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5C46B0u;
    SET_GPR_U32(ctx, 31, 0x5C46B8u);
    ctx->pc = 0x5C46B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C46B0u;
    // 0x5c46b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5C46B0u, 0x5C46B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C46B8u;
label_5c46b8:
    // 0x5c46b8: 0x5200003d  beql        $s0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x5C46B8u;
    {
        const bool branch_taken_0x5c46b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c46b8) {
            ctx->pc = 0x5C46BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C46B8u;
            // 0x5c46bc: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C47B0u;
            goto label_5c47b0;
        }
    }
    ctx->pc = 0x5C46C0u;
    // 0x5c46c0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C46C0u;
    SET_GPR_U32(ctx, 31, 0x5C46C8u);
    ctx->pc = 0x5C46C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C46C0u;
    // 0x5c46c4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C46C0u, 0x5C46C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C46C8u;
label_5c46c8:
    // 0x5c46c8: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c46c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c46cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c46ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c46d0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C46D0u;
    {
        const bool branch_taken_0x5c46d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c46d0) {
            ctx->pc = 0x5C46F8u;
            goto label_5c46f8;
        }
    }
    ctx->pc = 0x5C46D8u;
    // 0x5c46d8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C46D8u;
    SET_GPR_U32(ctx, 31, 0x5C46E0u);
    ctx->pc = 0x5C46DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C46D8u;
    // 0x5c46dc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C46D8u, 0x5C46E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C46E0u;
label_5c46e0:
    // 0x5c46e0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c46e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c46e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c46e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c46e8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C46E8u;
    SET_GPR_U32(ctx, 31, 0x5C46F0u);
    ctx->pc = 0x5C46ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C46E8u;
    // 0x5c46ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C46E8u, 0x5C46F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C46F0u;
label_5c46f0:
    // 0x5c46f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C46F0u;
    {
        const bool branch_taken_0x5c46f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C46F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C46F0u;
        // 0x5c46f4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c46f0) {
            ctx->pc = 0x5C4710u;
            goto label_5c4710;
        }
    }
    ctx->pc = 0x5C46F8u;
label_5c46f8:
    // 0x5c46f8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C46F8u;
    SET_GPR_U32(ctx, 31, 0x5C4700u);
    ctx->pc = 0x5C46FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C46F8u;
    // 0x5c46fc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C46F8u, 0x5C4700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4700u;
label_5c4700:
    // 0x5c4700: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c4700u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c4704: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4708: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4708u;
    SET_GPR_U32(ctx, 31, 0x5C4710u);
    ctx->pc = 0x5C470Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4708u;
    // 0x5c470c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4708u, 0x5C4710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4710u;
label_5c4710:
    // 0x5c4710: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c4710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c4714: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c4714u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c4718: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4718u;
    SET_GPR_U32(ctx, 31, 0x5C4720u);
    ctx->pc = 0x5C471Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4718u;
    // 0x5c471c: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4718u, 0x5C4720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4720u;
label_5c4720:
    // 0x5c4720: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c4720u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c4724: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c4724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c4728: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C4728u;
    {
        const bool branch_taken_0x5c4728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c4728) {
            ctx->pc = 0x5C4750u;
            goto label_5c4750;
        }
    }
    ctx->pc = 0x5C4730u;
    // 0x5c4730: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4730u;
    SET_GPR_U32(ctx, 31, 0x5C4738u);
    ctx->pc = 0x5C4734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4730u;
    // 0x5c4734: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4730u, 0x5C4738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4738u;
label_5c4738:
    // 0x5c4738: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c4738u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c473c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c473cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4740: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4740u;
    SET_GPR_U32(ctx, 31, 0x5C4748u);
    ctx->pc = 0x5C4744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4740u;
    // 0x5c4744: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4740u, 0x5C4748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4748u;
label_5c4748:
    // 0x5c4748: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C4748u;
    {
        const bool branch_taken_0x5c4748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4748u;
        // 0x5c474c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4748) {
            ctx->pc = 0x5C4768u;
            goto label_5c4768;
        }
    }
    ctx->pc = 0x5C4750u;
label_5c4750:
    // 0x5c4750: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4750u;
    SET_GPR_U32(ctx, 31, 0x5C4758u);
    ctx->pc = 0x5C4754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4750u;
    // 0x5c4754: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4750u, 0x5C4758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4758u;
label_5c4758:
    // 0x5c4758: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c4758u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c475c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c475cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4760: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4760u;
    SET_GPR_U32(ctx, 31, 0x5C4768u);
    ctx->pc = 0x5C4764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4760u;
    // 0x5c4764: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4760u, 0x5C4768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4768u;
label_5c4768:
    // 0x5c4768: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5c4768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c476c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C476Cu;
    SET_GPR_U32(ctx, 31, 0x5C4774u);
    ctx->pc = 0x5C4770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C476Cu;
    // 0x5c4770: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C476Cu, 0x5C4774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4774u;
label_5c4774:
    // 0x5c4774: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c4774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c4778: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5c4778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c477c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c477cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c4780: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c4780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c4784: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5c4784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5c4788: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c4788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c478c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5c478cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5c4790: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5c4790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c4794: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5c4794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c4798: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5c4798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c479c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5c479cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c47a0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C47A0u;
    SET_GPR_U32(ctx, 31, 0x5C47A8u);
    ctx->pc = 0x5C47A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C47A0u;
    // 0x5c47a4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C47A0u, 0x5C47A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C47A8u;
label_5c47a8:
    // 0x5c47a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C47A8u;
    {
        const bool branch_taken_0x5c47a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C47ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C47A8u;
        // 0x5c47ac: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c47a8) {
            ctx->pc = 0x5C47C0u;
            goto label_5c47c0;
        }
    }
    ctx->pc = 0x5C47B0u;
label_5c47b0:
    // 0x5c47b0: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5c47b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c47b4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5c47b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5c47b8: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x5c47b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5c47bc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5c47bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5c47c0:
    // 0x5c47c0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5c47c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c47c4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5c47c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5c47c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c47c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c47cc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c47ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c47d0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c47d0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c47d4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5c47d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c47d8: 0x0  nop
    ctx->pc = 0x5c47d8u;
    // NOP
    // 0x5c47dc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C47DCu;
    {
        const bool branch_taken_0x5c47dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c47dc) {
            ctx->pc = 0x5C47E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C47DCu;
            // 0x5c47e0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C47E4u;
            goto label_5c47e4;
        }
    }
    ctx->pc = 0x5C47E4u;
label_5c47e4:
    // 0x5c47e4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5c47e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5c47e8: 0x1662003e  bne         $s3, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x5C47E8u;
    {
        const bool branch_taken_0x5c47e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c47e8) {
            ctx->pc = 0x5C48E4u;
            goto label_5c48e4;
        }
    }
    ctx->pc = 0x5C47F0u;
    // 0x5c47f0: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x5C47F0u;
    {
        const bool branch_taken_0x5c47f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C47F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C47F0u;
        // 0x5c47f4: 0x148080  sll         $s0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c47f0) {
            ctx->pc = 0x5C4830u;
            goto label_5c4830;
        }
    }
    ctx->pc = 0x5C47F8u;
    // 0x5c47f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c47f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c47fc: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x5c47fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x5c4800: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c4800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c4804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c4804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4808: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4808u;
    SET_GPR_U32(ctx, 31, 0x5C4810u);
    ctx->pc = 0x5C480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4808u;
    // 0x5c480c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4808u, 0x5C4810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4810u;
label_5c4810:
    // 0x5c4810: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x5c4810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c4814: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x5c4814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5c4818: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x5c4818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x5c481c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x5c481cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x5c4820: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x5c4820u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c4824: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x5c4824u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c4828: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x5c4828u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5c482c: 0xa2050002  sb          $a1, 0x2($s0)
    ctx->pc = 0x5c482cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 5));
label_5c4830:
    // 0x5c4830: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x5c4830u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5c4834: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4838: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x5c4838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x5c483c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c483cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c4840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c4840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4844: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4844u;
    SET_GPR_U32(ctx, 31, 0x5C484Cu);
    ctx->pc = 0x5C4848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4844u;
    // 0x5c4848: 0x24130013  addiu       $s3, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4844u, 0x5C484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C484Cu;
label_5c484c:
    // 0x5c484c: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x5c484cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c4850: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5c4850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5c4854: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x5c4854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x5c4858: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5c4858u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c485c: 0xa2120003  sb          $s2, 0x3($s0)
    ctx->pc = 0x5c485cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c4860: 0x148880  sll         $s1, $s4, 2
    ctx->pc = 0x5c4860u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5c4864: 0xa2130000  sb          $s3, 0x0($s0)
    ctx->pc = 0x5c4864u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c4868: 0x2b18821  addu        $s1, $s5, $s1
    ctx->pc = 0x5c4868u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x5c486c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5c486cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5c4870: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x5c4870u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c4874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c4874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4878: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x5c4878u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c487c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c487cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4880: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4880u;
    SET_GPR_U32(ctx, 31, 0x5C4888u);
    ctx->pc = 0x5C4884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4880u;
    // 0x5c4884: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4880u, 0x5C4888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4888u;
label_5c4888:
    // 0x5c4888: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x5c4888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5c488c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5c488cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5c4890: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x5c4890u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c4894: 0xa2320003  sb          $s2, 0x3($s1)
    ctx->pc = 0x5c4894u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c4898: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x5c4898u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5c489c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x5c489cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5c48a0: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x5c48a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x5c48a4: 0xa2330000  sb          $s3, 0x0($s1)
    ctx->pc = 0x5c48a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c48a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c48a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c48ac: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x5c48acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c48b0: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x5c48b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c48b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c48b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c48b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C48B8u;
    SET_GPR_U32(ctx, 31, 0x5C48C0u);
    ctx->pc = 0x5C48BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C48B8u;
    // 0x5c48bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C48B8u, 0x5C48C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C48C0u;
label_5c48c0:
    // 0x5c48c0: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x5c48c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5c48c4: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x5c48c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5c48c8: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x5c48c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x5c48cc: 0xa2120003  sb          $s2, 0x3($s0)
    ctx->pc = 0x5c48ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c48d0: 0xa2130000  sb          $s3, 0x0($s0)
    ctx->pc = 0x5c48d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c48d4: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x5c48d4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c48d8: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x5c48d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c48dc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5C48DCu;
    {
        const bool branch_taken_0x5c48dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C48E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C48DCu;
        // 0x5c48e0: 0xa2040002  sb          $a0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c48dc) {
            ctx->pc = 0x5C49CCu;
            goto label_5c49cc;
        }
    }
    ctx->pc = 0x5C48E4u;
label_5c48e4:
    // 0x5c48e4: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x5C48E4u;
    {
        const bool branch_taken_0x5c48e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C48E4u;
        // 0x5c48e8: 0x148080  sll         $s0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c48e4) {
            ctx->pc = 0x5C4920u;
            goto label_5c4920;
        }
    }
    ctx->pc = 0x5C48ECu;
    // 0x5c48ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c48ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c48f0: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x5c48f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x5c48f4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c48f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c48f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c48f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c48fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C48FCu;
    SET_GPR_U32(ctx, 31, 0x5C4904u);
    ctx->pc = 0x5C4900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C48FCu;
    // 0x5c4900: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C48FCu, 0x5C4904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4904u;
label_5c4904:
    // 0x5c4904: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x5c4904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c4908: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x5c4908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5c490c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x5c490cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x5c4910: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x5c4910u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c4914: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x5c4914u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c4918: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x5c4918u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5c491c: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x5c491cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
label_5c4920:
    // 0x5c4920: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x5c4920u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5c4924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4928: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x5c4928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x5c492c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c492cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c4930: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c4930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4934: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4934u;
    SET_GPR_U32(ctx, 31, 0x5C493Cu);
    ctx->pc = 0x5C4938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4934u;
    // 0x5c4938: 0x24130013  addiu       $s3, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4934u, 0x5C493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C493Cu;
label_5c493c:
    // 0x5c493c: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x5c493cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c4940: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5c4940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5c4944: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x5c4944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5c4948: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5c4948u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c494c: 0xa2120003  sb          $s2, 0x3($s0)
    ctx->pc = 0x5c494cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c4950: 0x148880  sll         $s1, $s4, 2
    ctx->pc = 0x5c4950u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5c4954: 0xa2130000  sb          $s3, 0x0($s0)
    ctx->pc = 0x5c4954u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c4958: 0x2b18821  addu        $s1, $s5, $s1
    ctx->pc = 0x5c4958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x5c495c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5c495cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5c4960: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x5c4960u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c4964: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c4964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4968: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x5c4968u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c496c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c496cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4970: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4970u;
    SET_GPR_U32(ctx, 31, 0x5C4978u);
    ctx->pc = 0x5C4974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4970u;
    // 0x5c4974: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4970u, 0x5C4978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4978u;
label_5c4978:
    // 0x5c4978: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x5c4978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5c497c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5c497cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5c4980: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x5c4980u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c4984: 0xa2320003  sb          $s2, 0x3($s1)
    ctx->pc = 0x5c4984u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c4988: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x5c4988u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5c498c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5c498cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5c4990: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x5c4990u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x5c4994: 0xa2330000  sb          $s3, 0x0($s1)
    ctx->pc = 0x5c4994u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c4998: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x5c4998u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c499c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c499cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c49a0: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x5c49a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c49a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c49a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c49a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C49A8u;
    SET_GPR_U32(ctx, 31, 0x5C49B0u);
    ctx->pc = 0x5C49ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C49A8u;
    // 0x5c49ac: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C49A8u, 0x5C49B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C49B0u;
label_5c49b0:
    // 0x5c49b0: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x5c49b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5c49b4: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5c49b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5c49b8: 0xa2120003  sb          $s2, 0x3($s0)
    ctx->pc = 0x5c49b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c49bc: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5c49bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c49c0: 0xa2130000  sb          $s3, 0x0($s0)
    ctx->pc = 0x5c49c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c49c4: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x5c49c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c49c8: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x5c49c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
label_5c49cc:
    // 0x5c49cc: 0x148880  sll         $s1, $s4, 2
    ctx->pc = 0x5c49ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5c49d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c49d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c49d4: 0x2b18821  addu        $s1, $s5, $s1
    ctx->pc = 0x5c49d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x5c49d8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c49d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c49dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C49DCu;
    SET_GPR_U32(ctx, 31, 0x5C49E4u);
    ctx->pc = 0x5C49E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C49DCu;
    // 0x5c49e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C49DCu, 0x5C49E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C49E4u;
label_5c49e4:
    // 0x5c49e4: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x5c49e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5c49e8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x5c49e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5c49ec: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x5c49ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c49f0: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x5c49f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c49f4: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x5c49f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5c49f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c49f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c49fc: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x5c49fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x5c4a00: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c4a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c4a04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4A04u;
    SET_GPR_U32(ctx, 31, 0x5C4A0Cu);
    ctx->pc = 0x5C4A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4A04u;
    // 0x5c4a08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4A04u, 0x5C4A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4A0Cu;
label_5c4a0c:
    // 0x5c4a0c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x5c4a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c4a10: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5c4a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c4a14: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5c4a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c4a18: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5c4a18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c4a1c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5c4a1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c4a20: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5c4a20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c4a24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5c4a24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c4a28: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5c4a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c4a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C4A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C4A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4A2Cu;
        // 0x5c4a30: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C4A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C4A34u;
    // 0x5c4a34: 0x0  nop
    ctx->pc = 0x5c4a34u;
    // NOP
}
