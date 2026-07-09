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

// Function: sub_0051D5B8
// Address: 0x51d5b8 - 0x51d6a0
void sub_0051D5B8_0x51d5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D5B8_0x51d5b8");
#endif

    switch (ctx->pc) {
        case 0x51d5e4u: goto label_51d5e4;
        case 0x51d60cu: goto label_51d60c;
        case 0x51d638u: goto label_51d638;
        case 0x51d658u: goto label_51d658;
        case 0x51d660u: goto label_51d660;
        case 0x51d678u: goto label_51d678;
        case 0x51d684u: goto label_51d684;
        default: break;
    }

    ctx->pc = 0x51d5b8u;

    // 0x51d5b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51d5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51d5bc: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x51d5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x51d5c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51d5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51d5c4: 0x24c6c768  addiu       $a2, $a2, -0x3898
    ctx->pc = 0x51d5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952808));
    // 0x51d5c8: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x51d5c8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x51d5cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51d5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51d5d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51d5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51d5d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51d5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d5d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51d5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51d5dc: 0xc153e0e  jal         func_54F838
    ctx->pc = 0x51D5DCu;
    SET_GPR_U32(ctx, 31, 0x51D5E4u);
    ctx->pc = 0x51D5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D5DCu;
    // 0x51d5e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F838u, 0x51D5DCu, 0x51D5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D5E4u;
label_51d5e4:
    // 0x51d5e4: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x51d5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x51d5e8: 0x240200f4  addiu       $v0, $zero, 0xF4
    ctx->pc = 0x51d5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51d5ec: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x51d5ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x51d5f0: 0x3c086261  lui         $t0, 0x6261
    ctx->pc = 0x51d5f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25185 << 16));
    // 0x51d5f4: 0x27858d10  addiu       $a1, $gp, -0x72F0
    ctx->pc = 0x51d5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937872));
    // 0x51d5f8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x51d5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x51d5fc: 0x35086c6c  ori         $t0, $t0, 0x6C6C
    ctx->pc = 0x51d5fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27756);
    // 0x51d600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51d600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d604: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x51D604u;
    SET_GPR_U32(ctx, 31, 0x51D60Cu);
    ctx->pc = 0x51D608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D604u;
    // 0x51d608: 0x24c600fc  addiu       $a2, $a2, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x51D604u, 0x51D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D60Cu;
label_51d60c:
    // 0x51d60c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x51d60cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d610: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x51d610u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x51d614: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x51d614u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x51d618: 0x3c070052  lui         $a3, 0x52
    ctx->pc = 0x51d618u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)82 << 16));
    // 0x51d61c: 0x3c080052  lui         $t0, 0x52
    ctx->pc = 0x51d61cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)82 << 16));
    // 0x51d620: 0x24a5c070  addiu       $a1, $a1, -0x3F90
    ctx->pc = 0x51d620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951024));
    // 0x51d624: 0x2508c268  addiu       $t0, $t0, -0x3D98
    ctx->pc = 0x51d624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294951528));
    // 0x51d628: 0x24c6c3e0  addiu       $a2, $a2, -0x3C20
    ctx->pc = 0x51d628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951904));
    // 0x51d62c: 0x24e7c1f8  addiu       $a3, $a3, -0x3E08
    ctx->pc = 0x51d62cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951416));
    // 0x51d630: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x51D630u;
    SET_GPR_U32(ctx, 31, 0x51D638u);
    ctx->pc = 0x51D634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D630u;
    // 0x51d634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x51D630u, 0x51D638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D638u;
label_51d638:
    // 0x51d638: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x51d638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x51d63c: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x51d63cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x51d640: 0x3c070052  lui         $a3, 0x52
    ctx->pc = 0x51d640u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)82 << 16));
    // 0x51d644: 0x24a5c418  addiu       $a1, $a1, -0x3BE8
    ctx->pc = 0x51d644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951960));
    // 0x51d648: 0x24c6c728  addiu       $a2, $a2, -0x38D8
    ctx->pc = 0x51d648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952744));
    // 0x51d64c: 0x24e7c548  addiu       $a3, $a3, -0x3AB8
    ctx->pc = 0x51d64cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294952264));
    // 0x51d650: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x51D650u;
    SET_GPR_U32(ctx, 31, 0x51D658u);
    ctx->pc = 0x51D654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D650u;
    // 0x51d654: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x51D650u, 0x51D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D658u;
label_51d658:
    // 0x51d658: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x51D658u;
    SET_GPR_U32(ctx, 31, 0x51D660u);
    ctx->pc = 0x51D65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D658u;
    // 0x51d65c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x51D658u, 0x51D660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D660u;
label_51d660:
    // 0x51d660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51d660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d664: 0x240500fc  addiu       $a1, $zero, 0xFC
    ctx->pc = 0x51d664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x51d668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51d668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d66c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51d66cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d670: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x51D670u;
    SET_GPR_U32(ctx, 31, 0x51D678u);
    ctx->pc = 0x51D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D670u;
    // 0x51d674: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x51D670u, 0x51D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D678u;
label_51d678:
    // 0x51d678: 0xa2120000  sb          $s2, 0x0($s0)
    ctx->pc = 0x51d678u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x51d67c: 0xc206862  jal         func_81A188
    ctx->pc = 0x51D67Cu;
    SET_GPR_U32(ctx, 31, 0x51D684u);
    ctx->pc = 0x51D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D67Cu;
    // 0x51d680: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x51D67Cu, 0x51D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D684u;
label_51d684:
    // 0x51d684: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51d684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51d688: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51d688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51d68c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51d68cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51d690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d694: 0x3e00008  jr          $ra
    ctx->pc = 0x51D694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D694u;
        // 0x51d698: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D69Cu;
    // 0x51d69c: 0x0  nop
    ctx->pc = 0x51d69cu;
    // NOP
}
