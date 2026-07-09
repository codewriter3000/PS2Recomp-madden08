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

// Function: FUN_00610570
// Address: 0x610570 - 0x6106d0
void FUN_00610570_0x610570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00610570_0x610570");
#endif

    switch (ctx->pc) {
        case 0x6105ccu: goto label_6105cc;
        case 0x6105ecu: goto label_6105ec;
        case 0x61060cu: goto label_61060c;
        case 0x610624u: goto label_610624;
        case 0x610640u: goto label_610640;
        case 0x610650u: goto label_610650;
        case 0x610660u: goto label_610660;
        case 0x610670u: goto label_610670;
        case 0x610680u: goto label_610680;
        case 0x610694u: goto label_610694;
        default: break;
    }

    ctx->pc = 0x610570u;

    // 0x610570: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x610570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x610574: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x610574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x610578: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x610578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x61057c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x61057cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610580: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x610580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x610584: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x610584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610588: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x610588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x61058c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x61058cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610590: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x610590u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x610594: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x610594u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610598: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x610598u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x61059c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x61059cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x6105a0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6105a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6105a4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x6105a4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x6105a8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6105a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6105ac: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6105acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6105b0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6105b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6105b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6105b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6105b8: 0x8eb201c8  lw          $s2, 0x1C8($s5)
    ctx->pc = 0x6105b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x6105bc: 0x8ed701c8  lw          $s7, 0x1C8($s6)
    ctx->pc = 0x6105bcu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x6105c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6105c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6105c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6105C4u;
    SET_GPR_U32(ctx, 31, 0x6105CCu);
    ctx->pc = 0x6105C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6105C4u;
    // 0x6105c8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6105C4u, 0x6105CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6105CCu;
label_6105cc:
    // 0x6105cc: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x6105ccu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6105d0: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6105D0u;
    {
        const bool branch_taken_0x6105d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6105D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6105D0u;
        // 0x6105d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6105d0) {
            ctx->pc = 0x61069Cu;
            goto label_61069c;
        }
    }
    ctx->pc = 0x6105D8u;
    // 0x6105d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6105d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6105dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6105dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6105e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6105e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6105e4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x6105E4u;
    SET_GPR_U32(ctx, 31, 0x6105ECu);
    ctx->pc = 0x6105E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6105E4u;
    // 0x6105e8: 0x3c110080  lui         $s1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x6105E4u, 0x6105ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6105ECu;
label_6105ec:
    // 0x6105ec: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x6105ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x6105f0: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x6105f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6105f4: 0x2512821  addu        $a1, $s2, $s1
    ctx->pc = 0x6105f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x6105f8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6105f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6105fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6105fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610600: 0xb02824  and         $a1, $a1, $s0
    ctx->pc = 0x610600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 16));
    // 0x610604: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x610604u;
    SET_GPR_U32(ctx, 31, 0x61060Cu);
    ctx->pc = 0x610608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610604u;
    // 0x610608: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x610604u, 0x61060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61060Cu;
label_61060c:
    // 0x61060c: 0x26b501b0  addiu       $s5, $s5, 0x1B0
    ctx->pc = 0x61060cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x610610: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x610610u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x610614: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x610614u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x610618: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x610618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61061c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x61061Cu;
    SET_GPR_U32(ctx, 31, 0x610624u);
    ctx->pc = 0x610620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61061Cu;
    // 0x610620: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x61061Cu, 0x610624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610624u;
label_610624:
    // 0x610624: 0x26d601b0  addiu       $s6, $s6, 0x1B0
    ctx->pc = 0x610624u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x610628: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x610628u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x61062c: 0x2f18821  addu        $s1, $s7, $s1
    ctx->pc = 0x61062cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x610630: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x610630u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x610634: 0x2302824  and         $a1, $s1, $s0
    ctx->pc = 0x610634u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 16));
    // 0x610638: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x610638u;
    SET_GPR_U32(ctx, 31, 0x610640u);
    ctx->pc = 0x61063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610638u;
    // 0x61063c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x610638u, 0x610640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610640u;
label_610640:
    // 0x610640: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x610640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610644: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x610644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610648: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x610648u;
    SET_GPR_U32(ctx, 31, 0x610650u);
    ctx->pc = 0x61064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610648u;
    // 0x61064c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x610648u, 0x610650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610650u;
label_610650:
    // 0x610650: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x610650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610654: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x610654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610658: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x610658u;
    SET_GPR_U32(ctx, 31, 0x610660u);
    ctx->pc = 0x61065Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610658u;
    // 0x61065c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x610658u, 0x610660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610660u;
label_610660:
    // 0x610660: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x610660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610664: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x610664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610668: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x610668u;
    SET_GPR_U32(ctx, 31, 0x610670u);
    ctx->pc = 0x61066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610668u;
    // 0x61066c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x610668u, 0x610670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610670u;
label_610670:
    // 0x610670: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x610670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610674: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x610674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610678: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x610678u;
    SET_GPR_U32(ctx, 31, 0x610680u);
    ctx->pc = 0x61067Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610678u;
    // 0x61067c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x610678u, 0x610680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610680u;
label_610680:
    // 0x610680: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x610680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610684: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x610684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610688: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x610688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61068c: 0xc183132  jal         func_60C4C8
    ctx->pc = 0x61068Cu;
    SET_GPR_U32(ctx, 31, 0x610694u);
    ctx->pc = 0x610690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61068Cu;
    // 0x610690: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60C4C8u, 0x61068Cu, 0x610694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610694u;
label_610694:
    // 0x610694: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x610694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610698: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x610698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_61069c:
    // 0x61069c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x61069cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6106a0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6106a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6106a4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6106a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6106a8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6106a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6106ac: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6106acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6106b0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6106b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6106b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6106b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6106b8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6106b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6106bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6106bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6106c0: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x6106c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6106c4: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x6106c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6106c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6106C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6106CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6106C8u;
        // 0x6106cc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6106C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6106D0u;
}
