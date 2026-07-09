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

// Function: FUN_0045f790
// Address: 0x45f790 - 0x45f920
void FUN_0045f790_0x45f790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045f790_0x45f790");
#endif

    switch (ctx->pc) {
        case 0x45f790u: goto label_45f790;
        case 0x45f794u: goto label_45f794;
        case 0x45f798u: goto label_45f798;
        case 0x45f79cu: goto label_45f79c;
        case 0x45f7a0u: goto label_45f7a0;
        case 0x45f7a4u: goto label_45f7a4;
        case 0x45f7a8u: goto label_45f7a8;
        case 0x45f7acu: goto label_45f7ac;
        case 0x45f7b0u: goto label_45f7b0;
        case 0x45f7b4u: goto label_45f7b4;
        case 0x45f7b8u: goto label_45f7b8;
        case 0x45f7bcu: goto label_45f7bc;
        case 0x45f7c0u: goto label_45f7c0;
        case 0x45f7c4u: goto label_45f7c4;
        case 0x45f7c8u: goto label_45f7c8;
        case 0x45f7ccu: goto label_45f7cc;
        case 0x45f7d0u: goto label_45f7d0;
        case 0x45f7d4u: goto label_45f7d4;
        case 0x45f7d8u: goto label_45f7d8;
        case 0x45f7dcu: goto label_45f7dc;
        case 0x45f7e0u: goto label_45f7e0;
        case 0x45f7e4u: goto label_45f7e4;
        case 0x45f7e8u: goto label_45f7e8;
        case 0x45f7ecu: goto label_45f7ec;
        case 0x45f7f0u: goto label_45f7f0;
        case 0x45f7f4u: goto label_45f7f4;
        case 0x45f7f8u: goto label_45f7f8;
        case 0x45f7fcu: goto label_45f7fc;
        case 0x45f800u: goto label_45f800;
        case 0x45f804u: goto label_45f804;
        case 0x45f808u: goto label_45f808;
        case 0x45f80cu: goto label_45f80c;
        case 0x45f810u: goto label_45f810;
        case 0x45f814u: goto label_45f814;
        case 0x45f818u: goto label_45f818;
        case 0x45f81cu: goto label_45f81c;
        case 0x45f820u: goto label_45f820;
        case 0x45f824u: goto label_45f824;
        case 0x45f828u: goto label_45f828;
        case 0x45f82cu: goto label_45f82c;
        case 0x45f830u: goto label_45f830;
        case 0x45f834u: goto label_45f834;
        case 0x45f838u: goto label_45f838;
        case 0x45f83cu: goto label_45f83c;
        case 0x45f840u: goto label_45f840;
        case 0x45f844u: goto label_45f844;
        case 0x45f848u: goto label_45f848;
        case 0x45f84cu: goto label_45f84c;
        case 0x45f850u: goto label_45f850;
        case 0x45f854u: goto label_45f854;
        case 0x45f858u: goto label_45f858;
        case 0x45f85cu: goto label_45f85c;
        case 0x45f860u: goto label_45f860;
        case 0x45f864u: goto label_45f864;
        case 0x45f868u: goto label_45f868;
        case 0x45f86cu: goto label_45f86c;
        case 0x45f870u: goto label_45f870;
        case 0x45f874u: goto label_45f874;
        case 0x45f878u: goto label_45f878;
        case 0x45f87cu: goto label_45f87c;
        case 0x45f880u: goto label_45f880;
        case 0x45f884u: goto label_45f884;
        case 0x45f888u: goto label_45f888;
        case 0x45f88cu: goto label_45f88c;
        case 0x45f890u: goto label_45f890;
        case 0x45f894u: goto label_45f894;
        case 0x45f898u: goto label_45f898;
        case 0x45f89cu: goto label_45f89c;
        case 0x45f8a0u: goto label_45f8a0;
        case 0x45f8a4u: goto label_45f8a4;
        case 0x45f8a8u: goto label_45f8a8;
        case 0x45f8acu: goto label_45f8ac;
        case 0x45f8b0u: goto label_45f8b0;
        case 0x45f8b4u: goto label_45f8b4;
        case 0x45f8b8u: goto label_45f8b8;
        case 0x45f8bcu: goto label_45f8bc;
        case 0x45f8c0u: goto label_45f8c0;
        case 0x45f8c4u: goto label_45f8c4;
        case 0x45f8c8u: goto label_45f8c8;
        case 0x45f8ccu: goto label_45f8cc;
        case 0x45f8d0u: goto label_45f8d0;
        case 0x45f8d4u: goto label_45f8d4;
        case 0x45f8d8u: goto label_45f8d8;
        case 0x45f8dcu: goto label_45f8dc;
        case 0x45f8e0u: goto label_45f8e0;
        case 0x45f8e4u: goto label_45f8e4;
        case 0x45f8e8u: goto label_45f8e8;
        case 0x45f8ecu: goto label_45f8ec;
        case 0x45f8f0u: goto label_45f8f0;
        case 0x45f8f4u: goto label_45f8f4;
        case 0x45f8f8u: goto label_45f8f8;
        case 0x45f8fcu: goto label_45f8fc;
        case 0x45f900u: goto label_45f900;
        case 0x45f904u: goto label_45f904;
        case 0x45f908u: goto label_45f908;
        case 0x45f90cu: goto label_45f90c;
        case 0x45f910u: goto label_45f910;
        case 0x45f914u: goto label_45f914;
        case 0x45f918u: goto label_45f918;
        case 0x45f91cu: goto label_45f91c;
        default: break;
    }

    ctx->pc = 0x45f790u;

label_45f790:
    // 0x45f790: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x45f790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_45f794:
    // 0x45f794: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x45f794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45f798:
    // 0x45f798: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x45f798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_45f79c:
    // 0x45f79c: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x45f79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_45f7a0:
    // 0x45f7a0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x45f7a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_45f7a4:
    // 0x45f7a4: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x45f7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
label_45f7a8:
    // 0x45f7a8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x45f7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_45f7ac:
    // 0x45f7ac: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x45f7acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45f7b0:
    // 0x45f7b0: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x45f7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_45f7b4:
    // 0x45f7b4: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x45f7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
label_45f7b8:
    // 0x45f7b8: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x45f7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_45f7bc:
    // 0x45f7bc: 0x34a56e66  ori         $a1, $a1, 0x6E66
    ctx->pc = 0x45f7bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28262);
label_45f7c0:
    // 0x45f7c0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x45f7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_45f7c4:
    // 0x45f7c4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x45f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_45f7c8:
    // 0x45f7c8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x45f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_45f7cc:
    // 0x45f7cc: 0x8c460038  lw          $a2, 0x38($v0)
    ctx->pc = 0x45f7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_45f7d0:
    // 0x45f7d0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x45f7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_45f7d4:
    // 0x45f7d4: 0xc0f5920  jal         func_3D6480
label_45f7d8:
    if (ctx->pc == 0x45F7D8u) {
        ctx->pc = 0x45F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F7D4u;
        // 0x45f7d8: 0x8cd30008  lw          $s3, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F7DCu;
        goto label_45f7dc;
    }
    ctx->pc = 0x45F7D4u;
    SET_GPR_U32(ctx, 31, 0x45F7DCu);
    ctx->pc = 0x45F7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F7D4u;
    // 0x45f7d8: 0x8cd30008  lw          $s3, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x45F7D4u, 0x45F7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F7DCu;
label_45f7dc:
    // 0x45f7dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x45f7dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f7e0:
    // 0x45f7e0: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x45f7e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_45f7e4:
    // 0x45f7e4: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
label_45f7e8:
    if (ctx->pc == 0x45F7E8u) {
        ctx->pc = 0x45F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F7E4u;
        // 0x45f7e8: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F7ECu;
        goto label_45f7ec;
    }
    ctx->pc = 0x45F7E4u;
    {
        const bool branch_taken_0x45f7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F7E4u;
        // 0x45f7e8: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f7e4) {
            ctx->pc = 0x45F8BCu;
            goto label_45f8bc;
        }
    }
    ctx->pc = 0x45F7ECu;
label_45f7ec:
    // 0x45f7ec: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x45f7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_45f7f0:
    // 0x45f7f0: 0x24422790  addiu       $v0, $v0, 0x2790
    ctx->pc = 0x45f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10128));
label_45f7f4:
    // 0x45f7f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x45f7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_45f7f8:
    // 0x45f7f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x45f7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_45f7fc:
    // 0x45f7fc: 0x800008  jr          $a0
label_45f800:
    if (ctx->pc == 0x45F800u) {
        ctx->pc = 0x45F804u;
        goto label_45f804;
    }
    ctx->pc = 0x45F7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x45F804u: goto label_45f804;
            case 0x45F828u: goto label_45f828;
            case 0x45F83Cu: goto label_45f83c;
            case 0x45F850u: goto label_45f850;
            case 0x45F864u: goto label_45f864;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F7FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x45F804u;
label_45f804:
    // 0x45f804: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
label_45f808:
    if (ctx->pc == 0x45F808u) {
        ctx->pc = 0x45F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F804u;
        // 0x45f808: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F80Cu;
        goto label_45f80c;
    }
    ctx->pc = 0x45F804u;
    {
        const bool branch_taken_0x45f804 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F804u;
        // 0x45f808: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f804) {
            ctx->pc = 0x45F814u;
            goto label_45f814;
        }
    }
    ctx->pc = 0x45F80Cu;
label_45f80c:
    // 0x45f80c: 0x10000003  b           . + 4 + (0x3 << 2)
label_45f810:
    if (ctx->pc == 0x45F810u) {
        ctx->pc = 0x45F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F80Cu;
        // 0x45f810: 0x245226f0  addiu       $s2, $v0, 0x26F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 9968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F814u;
        goto label_45f814;
    }
    ctx->pc = 0x45F80Cu;
    {
        const bool branch_taken_0x45f80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F80Cu;
        // 0x45f810: 0x245226f0  addiu       $s2, $v0, 0x26F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 9968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f80c) {
            ctx->pc = 0x45F81Cu;
            goto label_45f81c;
        }
    }
    ctx->pc = 0x45F814u;
label_45f814:
    // 0x45f814: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f818:
    // 0x45f818: 0x24522700  addiu       $s2, $v0, 0x2700
    ctx->pc = 0x45f818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 9984));
label_45f81c:
    // 0x45f81c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f820:
    // 0x45f820: 0x10000014  b           . + 4 + (0x14 << 2)
label_45f824:
    if (ctx->pc == 0x45F824u) {
        ctx->pc = 0x45F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F820u;
        // 0x45f824: 0x24512710  addiu       $s1, $v0, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F828u;
        goto label_45f828;
    }
    ctx->pc = 0x45F820u;
    {
        const bool branch_taken_0x45f820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F820u;
        // 0x45f824: 0x24512710  addiu       $s1, $v0, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f820) {
            ctx->pc = 0x45F874u;
            goto label_45f874;
        }
    }
    ctx->pc = 0x45F828u;
label_45f828:
    // 0x45f828: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f82c:
    // 0x45f82c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45f82cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45f830:
    // 0x45f830: 0x24522720  addiu       $s2, $v0, 0x2720
    ctx->pc = 0x45f830u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10016));
label_45f834:
    // 0x45f834: 0x1000000f  b           . + 4 + (0xF << 2)
label_45f838:
    if (ctx->pc == 0x45F838u) {
        ctx->pc = 0x45F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F834u;
        // 0x45f838: 0x24712730  addiu       $s1, $v1, 0x2730 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F83Cu;
        goto label_45f83c;
    }
    ctx->pc = 0x45F834u;
    {
        const bool branch_taken_0x45f834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F834u;
        // 0x45f838: 0x24712730  addiu       $s1, $v1, 0x2730 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f834) {
            ctx->pc = 0x45F874u;
            goto label_45f874;
        }
    }
    ctx->pc = 0x45F83Cu;
label_45f83c:
    // 0x45f83c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x45f83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_45f840:
    // 0x45f840: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45f840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45f844:
    // 0x45f844: 0x2452f948  addiu       $s2, $v0, -0x6B8
    ctx->pc = 0x45f844u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965576));
label_45f848:
    // 0x45f848: 0x1000000a  b           . + 4 + (0xA << 2)
label_45f84c:
    if (ctx->pc == 0x45F84Cu) {
        ctx->pc = 0x45F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F848u;
        // 0x45f84c: 0x24712740  addiu       $s1, $v1, 0x2740 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F850u;
        goto label_45f850;
    }
    ctx->pc = 0x45F848u;
    {
        const bool branch_taken_0x45f848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F848u;
        // 0x45f84c: 0x24712740  addiu       $s1, $v1, 0x2740 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f848) {
            ctx->pc = 0x45F874u;
            goto label_45f874;
        }
    }
    ctx->pc = 0x45F850u;
label_45f850:
    // 0x45f850: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f854:
    // 0x45f854: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45f854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45f858:
    // 0x45f858: 0x24522750  addiu       $s2, $v0, 0x2750
    ctx->pc = 0x45f858u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10064));
label_45f85c:
    // 0x45f85c: 0x10000005  b           . + 4 + (0x5 << 2)
label_45f860:
    if (ctx->pc == 0x45F860u) {
        ctx->pc = 0x45F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F85Cu;
        // 0x45f860: 0x24712760  addiu       $s1, $v1, 0x2760 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F864u;
        goto label_45f864;
    }
    ctx->pc = 0x45F85Cu;
    {
        const bool branch_taken_0x45f85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F85Cu;
        // 0x45f860: 0x24712760  addiu       $s1, $v1, 0x2760 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f85c) {
            ctx->pc = 0x45F874u;
            goto label_45f874;
        }
    }
    ctx->pc = 0x45F864u;
label_45f864:
    // 0x45f864: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f868:
    // 0x45f868: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45f868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45f86c:
    // 0x45f86c: 0x24522770  addiu       $s2, $v0, 0x2770
    ctx->pc = 0x45f86cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10096));
label_45f870:
    // 0x45f870: 0x24712780  addiu       $s1, $v1, 0x2780
    ctx->pc = 0x45f870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10112));
label_45f874:
    // 0x45f874: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
label_45f878:
    if (ctx->pc == 0x45F878u) {
        ctx->pc = 0x45F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F874u;
        // 0x45f878: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F87Cu;
        goto label_45f87c;
    }
    ctx->pc = 0x45F874u;
    {
        const bool branch_taken_0x45f874 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F874u;
        // 0x45f878: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f874) {
            ctx->pc = 0x45F894u;
            goto label_45f894;
        }
    }
    ctx->pc = 0x45F87Cu;
label_45f87c:
    // 0x45f87c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45f87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45f880:
    // 0x45f880: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x45f880u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_45f884:
    // 0x45f884: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x45f884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_45f888:
    // 0x45f888: 0x40f809  jalr        $v0
label_45f88c:
    if (ctx->pc == 0x45F88Cu) {
        ctx->pc = 0x45F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F888u;
        // 0x45f88c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F890u;
        goto label_45f890;
    }
    ctx->pc = 0x45F888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F890u);
        ctx->pc = 0x45F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F888u;
        // 0x45f88c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F888u, 0x45F890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F890u;
label_45f890:
    // 0x45f890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45f890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f894:
    // 0x45f894: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45f894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f898:
    // 0x45f898: 0xc0f7284  jal         func_3DCA10
label_45f89c:
    if (ctx->pc == 0x45F89Cu) {
        ctx->pc = 0x45F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F898u;
        // 0x45f89c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8A0u;
        goto label_45f8a0;
    }
    ctx->pc = 0x45F898u;
    SET_GPR_U32(ctx, 31, 0x45F8A0u);
    ctx->pc = 0x45F89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F898u;
    // 0x45f89c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45F898u, 0x45F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F8A0u;
label_45f8a0:
    // 0x45f8a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45f8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f8a4:
    // 0x45f8a4: 0xc0f7956  jal         func_3DE558
label_45f8a8:
    if (ctx->pc == 0x45F8A8u) {
        ctx->pc = 0x45F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8A4u;
        // 0x45f8a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8ACu;
        goto label_45f8ac;
    }
    ctx->pc = 0x45F8A4u;
    SET_GPR_U32(ctx, 31, 0x45F8ACu);
    ctx->pc = 0x45F8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F8A4u;
    // 0x45f8a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x45F8A4u, 0x45F8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F8ACu;
label_45f8ac:
    // 0x45f8ac: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
label_45f8b0:
    if (ctx->pc == 0x45F8B0u) {
        ctx->pc = 0x45F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8ACu;
        // 0x45f8b0: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8B4u;
        goto label_45f8b4;
    }
    ctx->pc = 0x45F8ACu;
    {
        const bool branch_taken_0x45f8ac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8ACu;
        // 0x45f8b0: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f8ac) {
            ctx->pc = 0x45F8C4u;
            goto label_45f8c4;
        }
    }
    ctx->pc = 0x45F8B4u;
label_45f8b4:
    // 0x45f8b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_45f8b8:
    if (ctx->pc == 0x45F8B8u) {
        ctx->pc = 0x45F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8B4u;
        // 0x45f8b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8BCu;
        goto label_45f8bc;
    }
    ctx->pc = 0x45F8B4u;
    {
        const bool branch_taken_0x45f8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8B4u;
        // 0x45f8b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f8b4) {
            ctx->pc = 0x45F8C8u;
            goto label_45f8c8;
        }
    }
    ctx->pc = 0x45F8BCu;
label_45f8bc:
    // 0x45f8bc: 0x1000000f  b           . + 4 + (0xF << 2)
label_45f8c0:
    if (ctx->pc == 0x45F8C0u) {
        ctx->pc = 0x45F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8BCu;
        // 0x45f8c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8C4u;
        goto label_45f8c4;
    }
    ctx->pc = 0x45F8BCu;
    {
        const bool branch_taken_0x45f8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8BCu;
        // 0x45f8c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f8bc) {
            ctx->pc = 0x45F8FCu;
            goto label_45f8fc;
        }
    }
    ctx->pc = 0x45F8C4u;
label_45f8c4:
    // 0x45f8c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x45f8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_45f8c8:
    // 0x45f8c8: 0xc0f7284  jal         func_3DCA10
label_45f8cc:
    if (ctx->pc == 0x45F8CCu) {
        ctx->pc = 0x45F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8C8u;
        // 0x45f8cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8D0u;
        goto label_45f8d0;
    }
    ctx->pc = 0x45F8C8u;
    SET_GPR_U32(ctx, 31, 0x45F8D0u);
    ctx->pc = 0x45F8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F8C8u;
    // 0x45f8cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45F8C8u, 0x45F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F8D0u;
label_45f8d0:
    // 0x45f8d0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45f8d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_45f8d4:
    // 0x45f8d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x45f8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45f8d8:
    // 0x45f8d8: 0x2610f950  addiu       $s0, $s0, -0x6B0
    ctx->pc = 0x45f8d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965584));
label_45f8dc:
    // 0x45f8dc: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x45f8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_45f8e0:
    // 0x45f8e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45f8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f8e4:
    // 0x45f8e4: 0xc0f75f4  jal         func_3DD7D0
label_45f8e8:
    if (ctx->pc == 0x45F8E8u) {
        ctx->pc = 0x45F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8E4u;
        // 0x45f8e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8ECu;
        goto label_45f8ec;
    }
    ctx->pc = 0x45F8E4u;
    SET_GPR_U32(ctx, 31, 0x45F8ECu);
    ctx->pc = 0x45F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F8E4u;
    // 0x45f8e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x45F8E4u, 0x45F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F8ECu;
label_45f8ec:
    // 0x45f8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45f8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45f8f0:
    // 0x45f8f0: 0xc1eb932  jal         func_7AE4C8
label_45f8f4:
    if (ctx->pc == 0x45F8F4u) {
        ctx->pc = 0x45F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8F0u;
        // 0x45f8f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8F8u;
        goto label_45f8f8;
    }
    ctx->pc = 0x45F8F0u;
    SET_GPR_U32(ctx, 31, 0x45F8F8u);
    ctx->pc = 0x45F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F8F0u;
    // 0x45f8f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x45F8F0u, 0x45F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F8F8u;
label_45f8f8:
    // 0x45f8f8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x45f8f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_45f8fc:
    // 0x45f8fc: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x45f8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_45f900:
    // 0x45f900: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x45f900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_45f904:
    // 0x45f904: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x45f904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_45f908:
    // 0x45f908: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x45f908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_45f90c:
    // 0x45f90c: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x45f90cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_45f910:
    // 0x45f910: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x45f910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_45f914:
    // 0x45f914: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x45f914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_45f918:
    // 0x45f918: 0x3e00008  jr          $ra
label_45f91c:
    if (ctx->pc == 0x45F91Cu) {
        ctx->pc = 0x45F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F918u;
        // 0x45f91c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F920u;
        goto label_fallthrough_0x45f918;
    }
    ctx->pc = 0x45F918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F918u;
        // 0x45f91c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45f918:
    ctx->pc = 0x45F920u;
}
